// rea decompile_all
// name: FUN_001dd9dc
// address: 0x1dd9dc
// body: available
// range: 0x1dd9dc-0x1ddb13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001dd9dc(long param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  long local_78 [3];
  undefined4 local_54;
  
  local_78[2] = 0;
  local_78[0] = 0;
  local_78[1] = 0;
  FUN_001de44c(param_1 + 0x10,local_78);
  FUN_001b12d4((long *)(param_1 + 0x58),(long)*(int *)(param_1 + 0x44));
  local_54 = 0;
  iVar3 = *(int *)(param_1 + 8);
  iVar6 = 0;
  iVar5 = 0;
  bVar7 = true;
  iVar4 = iVar3 + -1;
  while (0 < iVar4) {
    uVar8 = 0;
    iVar1 = 5;
    if (iVar4 != 6) {
      iVar1 = iVar4;
    }
    for (; (int)uVar8 < iVar3; uVar8 = uVar8 + 1) {
      iVar4 = 0;
      uVar2 = iVar3 + ~uVar8;
      if (!bVar7) {
        uVar2 = uVar8;
      }
      for (; iVar4 != -2; iVar4 = iVar4 + -1) {
        if (*(char *)(local_78[0] + (int)(uVar2 + *(int *)(param_1 + 8) * (iVar1 + iVar4))) == '\0')
        {
          iVar5 = iVar5 + 1;
          FUN_001dde18(param_1,iVar1 + iVar4,uVar2,&local_54);
          if (iVar5 == 8) {
            iVar5 = 0;
            *(char *)(*(long *)(param_1 + 0x58) + (long)iVar6) = (char)local_54;
            iVar6 = iVar6 + 1;
            local_54 = 0;
          }
        }
      }
      iVar3 = *(int *)(param_1 + 8);
    }
    bVar7 = (bool)(bVar7 ^ 1);
    iVar4 = iVar1 + -2;
  }
  iVar5 = *(int *)(param_1 + 0x44);
  FUN_001ab3e8(local_78);
  return iVar6 == iVar5;
}

