// rea decompile_all
// name: FUN_004618e0
// address: 0x4618e0
// body: available
// range: 0x4618e0-0x461a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x461a60 to 0x1fdc00 FUN_001fdc00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x461a64 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004618e0(undefined8 *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long local_80;
  long lStack_78;
  int local_70;
  int iStack_6c;
  byte abStack_68 [12];
  int local_5c;
  long local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar5 = *(int *)(param_1 + 4);
  local_80 = param_1[2];
  lStack_78 = param_1[3];
  uVar7 = iVar5 / 0x20;
  uVar9 = (ulong)uVar7;
  local_70 = (((iVar5 + 0x9f) / 0x20) * 0xb) / 10;
  local_5c = 0;
  iStack_6c = local_70;
  local_58 = param_2;
  uStack_50 = param_3;
  uVar4 = FUN_00461a68(local_80,lStack_78,iVar5 % 0x20);
  uVar6 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2;
  *(undefined4 *)(param_2 + (long)(int)uVar7 * 4) = uVar4;
  iVar5 = 0x20 - iVar5 % 0x20;
  while( true ) {
    uVar6 = uVar6 + 4;
    FUN_004604b4(&local_80,iVar5);
    uVar7 = (uint)uVar9;
    if (lStack_78 == 0 && local_80 == 0) break;
    uVar9 = (ulong)(uVar7 + 1);
    iVar5 = 0x20;
    *(int *)(local_58 + uVar6) = (int)local_80;
  }
  while (-1 < (int)uVar7) {
    iVar5 = 0;
    uVar7 = (uint)uVar9;
    uVar2 = uVar7;
    while (-1 < (int)uVar2) {
      iVar1 = *(int *)(local_58 + uVar9 * 4);
      iVar5 = (int)(CONCAT44(iVar5,iVar1) / 1000000000);
      *(int *)(local_58 + uVar9 * 4) = iVar5;
      iVar5 = iVar1 + iVar5 * -1000000000;
      uVar2 = (int)uVar9 - 1;
      uVar9 = (ulong)uVar2;
    }
    lVar8 = (long)local_70;
    iVar1 = *(int *)(local_58 + (long)(int)uVar7 * 4);
    local_70 = (int)(lVar8 + -1);
    *(int *)(local_58 + (lVar8 + -1) * 4) = iVar5;
    uVar7 = uVar7 - (iVar1 == 0);
    uVar9 = (ulong)uVar7;
  }
  lVar8 = (long)local_70;
  local_70 = local_70 + 1;
  uVar7 = *(uint *)(local_58 + lVar8 * 4);
  while (uVar7 != 0) {
    iVar5 = 8 - local_5c;
    local_5c = local_5c + 1;
    abStack_68[iVar5] = (char)uVar7 + (char)(uVar7 / 10) * -10 | 0x30;
    uVar7 = uVar7 / 10;
  }
  (*(code *)param_1[1])(*param_1,&local_70);
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00462c10();
  FUN_001fdc00();
  return;
}

