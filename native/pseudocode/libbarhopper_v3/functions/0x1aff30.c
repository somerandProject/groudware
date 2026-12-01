// rea decompile_all
// name: FUN_001aff30
// address: 0x1aff30
// body: available
// range: 0x1aff30-0x1b003f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b0024 to 0x44b8d4 FUN_0044b8d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aff30(long param_1,int *param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  undefined8 extraout_x1;
  ulong *puVar5;
  uint uVar6;
  undefined4 uVar7;
  
  FUN_001b0688(param_1);
  iVar3 = *param_2;
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    uVar6 = *(uint *)(param_1 + 0x10) | 8;
  }
  else {
    if (iVar3 == 1) {
      uVar6 = *(uint *)(param_1 + 0x10);
      uVar7 = 1;
    }
    else {
      if (iVar3 != 2) {
        uVar6 = *(uint *)(param_1 + 0x10);
        goto LAB_001aff94;
      }
      uVar6 = *(uint *)(param_1 + 0x10);
      uVar7 = 2;
    }
    uVar6 = uVar6 | 8;
    *(undefined4 *)(param_1 + 0x30) = uVar7;
  }
LAB_001aff94:
  *(uint *)(param_1 + 0x10) = uVar6 | 1;
  FUN_001b0d80();
  FUN_001b0cf4();
  FUN_0044b8d4(param_1 + 0x18);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 2;
  FUN_001b0d80();
  FUN_001b0cf4();
  FUN_0044b8d4(param_1 + 0x20);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 4;
  lVar2 = *(long *)(param_2 + 0x12);
  puVar5 = (ulong *)(*(ulong *)(param_1 + 8) & 0xfffffffffffffffc);
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    puVar5 = (ulong *)*puVar5;
  }
  bVar4 = (*(byte *)(param_2 + 0xe) & 1) == 0;
  if (bVar4) {
    lVar2 = (long)param_2 + 0x39;
  }
  uVar1 = (ulong)(*(byte *)(param_2 + 0xe) >> 1);
  if (!bVar4) {
    uVar1 = *(ulong *)(param_2 + 0x10);
  }
  FUN_0044b8d4(param_1 + 0x28,extraout_x1,lVar2,uVar1,puVar5);
  return;
}

