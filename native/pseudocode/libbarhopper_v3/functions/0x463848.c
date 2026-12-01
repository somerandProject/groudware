// rea decompile_all
// name: FUN_00463848
// address: 0x463848
// body: available
// range: 0x463848-0x463967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x463964 to 0x1fae68 FUN_001fae68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00463848(byte *param_1,long param_2,int *param_3,int param_4)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  ulong extraout_x8;
  byte *pbVar4;
  char local_28 [4];
  int local_24;
  byte *local_20;
  long lStack_18;
  
  *param_3 = 0;
  local_24 = param_4;
  local_20 = param_1;
  lStack_18 = param_2;
  FUN_00463968(&local_20,&local_24,local_28);
  uVar2 = FUN_00463af0();
  if ((extraout_x8 & 1) == 0) goto LAB_00463960;
  if (local_28[0] == '\0') {
    iVar3 = 0;
    for (pbVar4 = local_20; pbVar4 < local_20 + lStack_18; pbVar4 = pbVar4 + 1) {
      cVar1 = "$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$"[*pbVar4];
      if (local_24 <= cVar1) goto LAB_0046394c;
      if (*(int *)(&DAT_00148ce0 + (long)local_24 * 4) < iVar3) {
LAB_00463954:
        uVar2 = 0;
        iVar3 = 0x7fffffff;
        goto LAB_0046395c;
      }
      if (0x7fffffff - cVar1 < iVar3 * local_24) goto LAB_00463954;
      iVar3 = iVar3 * local_24 + (int)cVar1;
    }
  }
  else {
    iVar3 = 0;
    for (pbVar4 = local_20; pbVar4 < local_20 + lStack_18; pbVar4 = pbVar4 + 1) {
      cVar1 = "$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$"[*pbVar4];
      if (local_24 <= cVar1) goto LAB_0046394c;
      if (iVar3 < *(int *)(&DAT_00148d74 + (long)local_24 * 4)) {
LAB_00463938:
        uVar2 = 0;
        iVar3 = -0x80000000;
        goto LAB_0046395c;
      }
      if (iVar3 * local_24 < (int)((int)cVar1 | 0x80000000U)) goto LAB_00463938;
      iVar3 = iVar3 * local_24 - (int)cVar1;
    }
  }
  uVar2 = 1;
  goto LAB_0046395c;
LAB_0046394c:
  uVar2 = 0;
LAB_0046395c:
  *param_3 = iVar3;
LAB_00463960:
  FUN_001fae68(uVar2);
  return;
}

