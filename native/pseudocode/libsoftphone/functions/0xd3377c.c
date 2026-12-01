// rea decompile_all
// name: FUN_00d3377c
// address: 0xd3377c
// body: available
// range: 0xd3377c-0xd33a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3377c(long param_1)

{
  undefined **ppuVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined4 uVar7;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  long *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined **local_60;
  long lStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_60,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x2d80000002a,param_1 + 0x10,0
               ,uVar4);
  if (local_60 != (undefined **)0x0) {
    uVar2 = *(uint *)(param_1 + 0x988);
    if (uVar2 < 7) {
      local_90 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar2];
      uVar7 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar2 * 4);
    }
    else {
      uVar7 = 3;
      local_90 = &DAT_002873af;
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar7);
    uStack_78 = 3;
    local_70 = (long *)0x2c6e94;
    uStack_68 = 5;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d33830 to 00d338cf has its CatchHandler @ 00d33a2c */
    FUN_008bcf9c(&local_60,&local_70,&local_80,&local_90);
    local_d0 = &DAT_0029b1fb;
    local_70 = (long *)0x0;
    uStack_68 = 0;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (undefined *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    ppuVar1 = local_60 + 8;
    local_a0 = local_70;
    FUN_0117db64(ppuVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x1d;
    local_b0 = "Rtp::Session::prepareOurOffer";
    local_c0 = local_80;
    FUN_0117d7a0(ppuVar1,&local_b0,&local_c0);
    FUN_0117dc58(ppuVar1,&local_d0);
  }
  FUN_0109275c(&local_60);
  if (*(int *)(param_1 + 0x988) == 5) {
    *(undefined1 *)(param_1 + 0x1190) = 0;
    *(undefined1 *)(param_1 + 0x11c9) = 1;
    FUN_00d32d24(param_1);
  }
  else if (*(int *)(param_1 + 0x988) == 0) {
    *(undefined4 *)(param_1 + 0x988) = 1;
    FUN_0109f05c(param_1 + 0x9a0);
    if (*(int *)(param_1 + 0x988) - 3U < 2) {
      FUN_00d44a24(param_1);
      FUN_00d436dc(param_1);
    }
    FUN_0121f360(&local_60,0);
    lVar5 = FUN_01181944(param_1 + 0x1680,&local_60);
    uStack_3c = 0;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013e6390;
    local_50 = &LAB_00d33a40;
    uStack_48 = 0;
                    /* try { // try from 00d33964 to 00d33983 has its CatchHandler @ 00d33a18 */
    lStack_58 = param_1;
    local_38 = &local_60;
    FUN_0121f1cc(&local_70,lVar5 + 8,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x2e50000002a,
                 &local_60,200);
    if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00d33994 to 00d3399b has its CatchHandler @ 00d33a14 */
      (*(code *)(*local_38)[3])(local_38,&local_60);
    }
    plVar3 = local_70;
    local_70 = (long *)0x0;
    plVar6 = *(long **)(param_1 + 0x1688);
    *(long **)(param_1 + 0x1688) = plVar3;
    if ((plVar6 != plVar3) && (plVar6 != (long *)0x0)) {
      (**(code **)(*plVar6 + 8))();
      if (local_70 != (long *)0x0) {
        (**(code **)(*local_70 + 8))();
      }
    }
    FUN_00d33ce8(param_1);
  }
  return;
}

