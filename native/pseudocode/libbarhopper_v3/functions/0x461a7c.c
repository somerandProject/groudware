// rea decompile_all
// name: FUN_00461a7c
// address: 0x461a7c
// body: available
// range: 0x461a7c-0x461c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x461c24 to 0x1fdc00 FUN_001fdc00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x461c28 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00461a7c(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  int iVar7;
  undefined1 auVar8 [12];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_78 = param_2[1];
  uVar2 = *param_2;
  local_68 = param_2[3];
  local_60 = param_2[4];
  pcVar6 = (char *)*param_1;
  local_80._0_4_ = (int)uVar2;
  local_80._4_4_ = (int)((ulong)uVar2 >> 0x20);
  uStack_70._4_4_ = (int)((ulong)param_2[2] >> 0x20);
  iVar7 = uStack_70._4_4_;
  if ((*(int *)(pcVar6 + 4) == 0) && ((*(byte *)(*(long *)(pcVar6 + 8) + 1) >> 3 & 1) == 0)) {
    lVar5 = 0;
  }
  else {
    lVar5 = (long)*(int *)(pcVar6 + 4) + 1;
  }
  lVar5 = lVar5 + ((local_80._4_4_ - (int)local_80) * 9 + uStack_70._4_4_);
  if (*pcVar6 != '\0') {
    lVar5 = lVar5 + 1;
  }
  uStack_70 = param_2[2];
  auVar8 = FUN_00461c2c(lVar5,pcVar6);
  FUN_00462bbc(*(undefined8 *)(pcVar6 + 0x10),(long)auVar8._0_4_);
  pcVar6 = (char *)*param_1;
  if (*pcVar6 != '\0') {
    FUN_00462bf0(*(undefined8 *)(pcVar6 + 0x10));
    pcVar6 = (char *)*param_1;
  }
  FUN_00462b74(*(undefined8 *)(pcVar6 + 0x10),auVar8._0_8_ >> 0x20);
  local_80 = uVar2;
  while( true ) {
    FUN_0045ff90(*(undefined8 *)(*param_1 + 0x10),(long)&uStack_70 + (1 - (long)iVar7),(long)iVar7);
    lVar5 = (long)(int)local_80;
    if (local_80._4_4_ <= (int)local_80) break;
    local_80 = CONCAT44(local_80._4_4_,(int)local_80 + 1);
    uStack_70 = uStack_70 & 0xffffffff;
    iVar7 = 0;
    uVar4 = *(uint *)(local_68 + lVar5 * 4);
    while (iVar7 < 9) {
      uStack_70 = CONCAT44(iVar7 + 1,(undefined4)uStack_70);
      *(byte *)((long)&uStack_78 + (long)(8 - iVar7)) =
           (char)uVar4 + (char)(uVar4 / 10) * -10 | 0x30;
      uVar4 = uVar4 / 10;
      iVar7 = uStack_70._4_4_;
    }
  }
  lVar5 = *param_1;
  if ((*(int *)(lVar5 + 4) == 0) && ((*(byte *)(*(long *)(lVar5 + 8) + 1) >> 3 & 1) == 0)) {
    lVar3 = 0;
  }
  else {
    FUN_00462c50(*(undefined8 *)(lVar5 + 0x10));
    lVar5 = *param_1;
    lVar3 = (long)*(int *)(lVar5 + 4);
  }
  uVar2 = FUN_00462b74(*(undefined8 *)(lVar5 + 0x10),lVar3);
  FUN_00462bc4(*param_1,uVar2,(long)auVar8._8_4_,0x20);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00462c10();
  FUN_001fdc00();
  return;
}

