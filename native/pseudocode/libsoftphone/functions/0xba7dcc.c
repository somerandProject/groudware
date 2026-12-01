// rea decompile_all
// name: FUN_00ba7dcc
// address: 0xba7dcc
// body: available
// range: 0xba7dcc-0xba80c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba7dcc(long param_1)

{
  undefined **ppuVar1;
  char *pcVar2;
  ulong uVar3;
  bool bVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined4 uVar9;
  long lVar10;
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  ulong uStack_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *local_90;
  undefined8 uStack_88;
  undefined **local_80;
  long lStack_78;
  code *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  
  local_90 = (char *)((long)&uStack_88 + 4);
  uStack_88 = 0;
                    /* try { // try from 00ba7df8 to 00ba7e23 has its CatchHandler @ 00ba8138 */
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_80,"/builds/master/acrobits/libsoftphone/shared/SoftphoneContext.cpp",
               0x21a00000040,&local_90,0,uVar5);
  FUN_0121c4d4(&local_90);
  if (local_80 != (undefined **)0x0) {
    local_90 = (char *)0x0;
    uStack_88 = uStack_88 & 0xffffffff00000000;
    uStack_e8 = 3;
    local_f0 = &DAT_0029b1fb;
    uStack_a8 = 3;
    uStack_a4 = uStack_e4;
    local_a0 = (undefined *)0x0;
    uStack_98 = 0;
    local_b0 = &DAT_0029b1fb;
                    /* try { // try from 00ba7e60 to 00ba7ec3 has its CatchHandler @ 00ba814c */
    FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
    ppuVar1 = local_80 + 8;
    uStack_b8 = uStack_88;
    local_c0 = local_90;
    FUN_0117db64(ppuVar1,&local_c0);
    uStack_d8 = CONCAT44(uStack_94,uStack_98);
    local_c8 = 0x38;
    local_d0 = "Softphone::Context::onNetworkCommunicationDesiredChanged";
    local_e0 = local_a0;
    FUN_0117d7a0(ppuVar1,&local_d0,&local_e0);
    FUN_0117dc58(ppuVar1,&local_f0);
    local_a0 = &DAT_0029b1fb;
    local_90 = "Is Communication Desired";
    uStack_98 = 3;
    bVar4 = *(char *)(*(long *)(param_1 + 0x118) + 0x420) != '\0';
    local_b0 = &DAT_0027c07d;
    if (bVar4) {
      local_b0 = &DAT_00275f42;
    }
    uVar9 = 2;
    if (bVar4) {
      uVar9 = 3;
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,0x18);
    _uStack_a8 = CONCAT44(uStack_a4,uVar9);
                    /* try { // try from 00ba7f14 to 00ba7f27 has its CatchHandler @ 00ba8114 */
    FUN_008e22fc(&local_80,&local_90,&local_a0,&local_b0);
  }
  FUN_0109275c(&local_80);
  lVar10 = *(long *)(param_1 + 0x120);
  FUN_0109b820(&local_90);
  uVar3 = uStack_88;
  pcVar2 = local_90;
  uStack_5c = 0;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013dc800;
  local_70 = FUN_00ba7dcc;
  uStack_68 = 0;
  lStack_78 = param_1;
  local_58 = &local_80;
                    /* try { // try from 00ba7f70 to 00ba7f77 has its CatchHandler @ 00ba8118 */
  plVar6 = operator_new(0x48);
  *plVar6 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar6 + 1);
  plVar6[8] = 0;
  *plVar6 = (long)&PTR_LAB_013ccaa8;
  plVar6[4] = 0;
  plVar6[3] = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  *(undefined8 *)((long)plVar6 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00ba7fc4 to 00ba7fc7 has its CatchHandler @ 00ba80fc */
    lVar7 = (*(code *)(*local_58)[2])();
    plVar6[8] = lVar7;
  }
  plVar6[2] = uVar3;
  plVar6[1] = (long)pcVar2;
  plVar8 = *(long **)(lVar10 + 0x48);
  *(long **)(lVar10 + 0x48) = plVar6;
  if ((plVar8 != plVar6) && (plVar8 != (long *)0x0)) {
    (**(code **)(*plVar8 + 8))();
  }
  if (*(char *)(*(long *)(param_1 + 0x118) + 0x420) != '\0') {
    lVar10 = *(long *)(param_1 + 0x120);
    FUN_0109b820(&local_90);
    uVar3 = uStack_88;
    pcVar2 = local_90;
    local_58 = &local_80;
    uStack_5c = 0;
    uStack_60 = 0;
    local_80 = &PTR_LAB_013dc800;
    local_70 = (code *)&LAB_00ba7b90;
    uStack_68 = 0;
    lStack_78 = param_1;
                    /* try { // try from 00ba8034 to 00ba803b has its CatchHandler @ 00ba80dc */
    plVar6 = operator_new(0x48);
    *plVar6 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar6 + 1);
    *plVar6 = (long)&PTR_LAB_013ccaa8;
    plVar6[8] = 0;
    plVar6[4] = 0;
    plVar6[3] = 0;
    plVar6[6] = 0;
    plVar6[5] = 0;
    *(undefined8 *)((long)plVar6 + 0x37) = 0;
    if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00ba8078 to 00ba807b has its CatchHandler @ 00ba80c4 */
      lVar7 = (*(code *)(*local_58)[2])();
      plVar6[8] = lVar7;
    }
    plVar6[2] = uVar3;
    plVar6[1] = (long)pcVar2;
    plVar8 = *(long **)(lVar10 + 0x18);
    *(long **)(lVar10 + 0x18) = plVar6;
    if ((plVar8 != plVar6) && (plVar8 != (long *)0x0)) {
      (**(code **)(*plVar8 + 8))();
    }
  }
  return;
}

