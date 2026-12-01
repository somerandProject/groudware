// rea decompile_all
// name: FUN_01103094
// address: 0x1103094
// body: available
// range: 0x1103094-0x11032c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01103094(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined8 uStack_38;
  
  uVar4 = (uint)param_2;
  if (*(uint *)(param_1 + 0x30) != uVar4) {
    local_40 = (char *)((long)&uStack_38 + 4);
    uStack_38 = 0;
                    /* try { // try from 011030c8 to 011030f3 has its CatchHandler @ 011032d0 */
    uVar2 = FUN_0108f990(0);
    FUN_01092b54(local_d0,"/builds/master/acrobits/ali/src/ali_net_nat64_detector.cpp",0x600000003a,
                 &local_40,0,uVar2);
    FUN_0121c4d4(&local_40);
    if (local_d0[0] != 0) {
      local_40 = (char *)0x0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = 3;
      uStack_54 = uStack_94;
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 01103130 to 01103193 has its CatchHandler @ 011032e4 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      lVar7 = local_d0[0] + 0x40;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(lVar7,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x27;
      local_80 = "ali::network::nat64_detector::set_state";
      local_90 = local_50;
      FUN_0117d7a0(lVar7,&local_80,&local_90);
      FUN_0117dc58(lVar7,&local_a0);
      uVar1 = *(uint *)(param_1 + 0x30);
      if (uVar1 < 3) {
        local_60 = (&PTR_s_default_013f43d0)[(int)uVar1];
        uVar3 = *(undefined4 *)(&DAT_00319f9c + (long)(int)uVar1 * 4);
      }
      else {
        uVar3 = 3;
        local_60 = &DAT_002873af;
      }
      _uStack_58 = CONCAT44(uStack_54,uVar3);
      local_50 = &DAT_0029b1fb;
      uStack_48 = 3;
      uStack_38._0_4_ = 5;
      local_40 = "State";
                    /* try { // try from 011031f0 to 01103203 has its CatchHandler @ 011032cc */
      uVar2 = FUN_008bcf9c(local_d0,&local_40,&local_50,&local_60);
      if (uVar4 < 3) {
        local_70 = *(char **)((long)&PTR_s_default_013f43d0 +
                             (-(param_2 >> 0x1f & 1) & 0xfffffff800000000 |
                             (param_2 & 0xffffffff) << 3));
        uVar3 = *(undefined4 *)
                 (&DAT_00319f9c +
                 (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2));
      }
      else {
        uVar3 = 3;
        local_70 = &DAT_002873af;
      }
      uStack_68 = CONCAT44(uStack_68._4_4_,uVar3);
      local_50 = &DAT_0029b1fb;
      uStack_48 = 3;
      uStack_38 = CONCAT44(uStack_38._4_4_,10);
      local_40 = "Next State";
                    /* try { // try from 01103264 to 01103273 has its CatchHandler @ 011032c8 */
      FUN_008bcf9c(uVar2,&local_40,&local_50,&local_70);
    }
    FUN_0109275c(local_d0);
    iVar6 = *(int *)(param_1 + 0x40);
    *(uint *)(param_1 + 0x30) = uVar4;
    if (iVar6 != 0) {
      plVar5 = (long *)(*(long *)(param_1 + 0x38) + (long)iVar6 * 8);
      do {
        plVar5 = plVar5 + -1;
        lVar7 = *plVar5;
        FUN_0109f05c(lVar7 + 0x10);
        iVar6 = iVar6 + -1;
        *(undefined8 *)(lVar7 + 8) = 0;
      } while (iVar6 != 0);
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}

