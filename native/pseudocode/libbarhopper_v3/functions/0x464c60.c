// rea decompile_all
// name: FUN_00464c60
// address: 0x464c60
// body: available
// range: 0x464c60-0x464e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x464e34 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x464e38 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00464c60(undefined8 param_1,undefined8 param_2,ulong param_3,char *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  size_t sVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined1 auVar8 [16];
  undefined8 local_c90;
  undefined8 uStack_c88;
  undefined8 local_c80;
  undefined8 uStack_c78;
  undefined1 *local_c70;
  undefined1 **ppuStack_c68;
  undefined8 *puStack_c60;
  undefined8 uStack_c58;
  uint local_c2c;
  char *local_c28;
  undefined1 *local_c20;
  undefined1 **ppuStack_c18;
  undefined8 *puStack_c10;
  undefined8 uStack_c08;
  char acStack_c00 [3000];
  long local_48;
  
  local_c90 = param_5;
  uStack_c88 = param_6;
  local_c80 = param_7;
  uStack_c78 = param_8;
  auVar8 = FUN_00464f30();
  uVar6 = auVar8._8_8_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  ppuStack_c68 = &local_c70;
  puStack_c60 = &local_c90;
  local_c28 = acStack_c00;
  local_c2c = 3000;
  uStack_c58 = 0xffffff80ffffffe0;
  param_3 = param_3 & 0xffffffff;
  local_c70 = (undefined1 *)register0x00000008;
  if ((PTR_FUN_004a1808 == (undefined *)0x0) || ((code *)PTR_FUN_004a1808 == FUN_00464f1c)) {
    FUN_00464e8c(&local_c28,&local_c2c,"[%s : %d] RAW: ",uVar6,param_3);
  }
  else {
    uVar4 = (*(code *)PTR_FUN_004a1808)
                      (auVar8._0_8_ & 0xffffffff,uVar6,param_3,&local_c28,&local_c2c);
    pcVar7 = local_c28;
    if ((uVar4 & 1) == 0) goto LAB_00464ddc;
  }
  pcVar7 = local_c28;
  ppuStack_c18 = ppuStack_c68;
  local_c20 = local_c70;
  uStack_c08 = uStack_c58;
  puStack_c10 = puStack_c60;
  uVar3 = vsnprintf(local_c28,(long)(int)local_c2c,param_4,&local_c20);
  if (((int)uVar3 < 0) || ((int)local_c2c < (int)uVar3)) {
    iVar1 = 0;
    if (0x19 < local_c2c) {
      iVar1 = local_c2c - 0x1a;
    }
    local_c2c = local_c2c - iVar1;
    local_c28 = local_c28 + iVar1;
    FUN_00464e8c(&local_c28,&local_c2c,&DAT_001273d6," ... (message truncated)\n");
  }
  else {
    local_c28 = local_c28 + uVar3;
    local_c2c = local_c2c - uVar3;
    FUN_00464e8c(&local_c28,&local_c2c,&DAT_00133c78);
  }
  sVar5 = strlen(acStack_c00);
  FUN_00464c4c(acStack_c00,sVar5);
LAB_00464ddc:
  if (auVar8._0_4_ == 3) {
    (*(code *)PTR_FUN_004a1818)(uVar6,param_3,acStack_c00,pcVar7,&local_48);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

