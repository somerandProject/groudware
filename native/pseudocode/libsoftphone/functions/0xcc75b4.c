// rea decompile_all
// name: FUN_00cc75b4
// address: 0xcc75b4
// body: available
// range: 0xcc75b4-0xcc77ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc75b4(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar6 = (uint)param_2;
  if (*(uint *)(param_1 + 0x160) != uVar6) {
    uVar2 = FUN_0108f990(0);
    FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0x40700000030,
                 param_1 + 0x10,0,uVar2);
    if (local_d0[0] != 0) {
      local_40 = (char *)0x0;
      uStack_38 = 0;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = 3;
      uStack_54 = uStack_94;
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 00cc7640 to 00cc76a3 has its CatchHandler @ 00cc77f8 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      uStack_68 = uStack_38;
      uStack_64 = uStack_34;
      lVar4 = local_d0[0] + 0x40;
      local_70 = local_40;
      FUN_0117db64(lVar4,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x1c;
      local_80 = "Msrp::Core::Shared::setState";
      local_90 = local_50;
      FUN_0117d7a0(lVar4,&local_80,&local_90);
      FUN_0117dc58(lVar4,&local_a0);
      uVar1 = *(uint *)(param_1 + 0x160);
      if (uVar1 < 6) {
        local_60 = (&PTR_s_Not_Connected_013e4048)[(int)uVar1];
        uVar5 = *(undefined4 *)(&DAT_002d6034 + (long)(int)uVar1 * 4);
      }
      else {
        uVar5 = 4;
        local_60 = &DAT_002c3ef3;
      }
      _uStack_58 = CONCAT44(uStack_54,uVar5);
      local_50 = &DAT_0029b1fb;
      local_40 = "Current State";
      uStack_38 = 0xd;
      uStack_48 = 3;
                    /* try { // try from 00cc7700 to 00cc7713 has its CatchHandler @ 00cc77f4 */
      uVar2 = FUN_008bcf9c(local_d0,&local_40,&local_50,&local_60);
      if (uVar6 < 6) {
        local_70 = *(char **)((long)&PTR_s_Not_Connected_013e4048 +
                             (-(param_2 >> 0x1f & 1) & 0xfffffff800000000 |
                             (param_2 & 0xffffffff) << 3));
        uVar5 = *(undefined4 *)
                 (&DAT_002d6034 +
                 (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2));
      }
      else {
        uVar5 = 4;
        local_70 = &DAT_002c3ef3;
      }
      _uStack_68 = CONCAT44(uStack_64,uVar5);
      local_50 = &DAT_0029b1fb;
      local_40 = "Next State";
      uStack_38 = 10;
      uStack_48 = 3;
                    /* try { // try from 00cc7774 to 00cc7783 has its CatchHandler @ 00cc77f0 */
      FUN_008bcf9c(uVar2,&local_40,&local_50,&local_70);
    }
    FUN_0109275c(local_d0);
    iVar7 = *(int *)(param_1 + 0x198);
    if (iVar7 != 0) {
      lVar4 = (long)iVar7 * 8;
      do {
        lVar4 = lVar4 + -8;
        puVar3 = *(undefined8 **)(*(long *)(*(long *)(param_1 + 400) + lVar4) + 0x58);
        if (puVar3 != (undefined8 *)0x0) {
          (**(code **)*puVar3)();
        }
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    *(uint *)(param_1 + 0x160) = uVar6;
    FUN_00cc780c(param_1);
  }
  return;
}

