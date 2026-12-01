// rea decompile_all
// name: FUN_00d8b164
// address: 0xd8b164
// body: available
// range: 0xd8b164-0xd8b48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8b164(long param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar6 = (uint)param_2;
  if (*(uint *)(param_1 + 0x40) != uVar6) {
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp",0x12800000036,
                 param_1 + 8,0,uVar3);
    if (local_d0[0] != 0) {
      uVar1 = *(uint *)(param_1 + 0x40);
      if (uVar1 < 5) {
        local_60 = (&PTR_s_Inactive_013e6fc8)[(int)uVar1];
        uVar5 = *(undefined4 *)(&DAT_002d8c0c + (long)(int)uVar1 * 4);
      }
      else {
        uVar5 = 3;
        local_60 = &DAT_002873af;
      }
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar5);
      uStack_48 = 3;
      local_40 = "State";
      uStack_38 = 5;
      local_50 = &DAT_0029b1fb;
                    /* try { // try from 00d8b228 to 00d8b2c7 has its CatchHandler @ 00d8b4a8 */
      FUN_008bcf9c(local_d0,&local_40,&local_50,&local_60);
      local_a0 = &DAT_0029b1fb;
      local_40 = (char *)0x0;
      uStack_38 = 0;
      uStack_98 = 3;
      uStack_58._0_4_ = 3;
      uStack_58._4_4_ = uStack_94;
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      uStack_68 = CONCAT44(uStack_34,uStack_38);
      lVar4 = local_d0[0] + 0x40;
      local_70 = local_40;
      FUN_0117db64(lVar4,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x23;
      local_80 = "Rtp::Private::NetworkDtls::setState";
      local_90 = local_50;
      FUN_0117d7a0(lVar4,&local_80,&local_90);
      FUN_0117dc58(lVar4,&local_a0);
      if (uVar6 < 5) {
        local_60 = *(undefined **)
                    ((long)&PTR_s_Inactive_013e6fc8 +
                    (-(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3));
        uVar5 = *(undefined4 *)
                 (&DAT_002d8c0c +
                 (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2));
      }
      else {
        uVar5 = 3;
        local_60 = &DAT_002873af;
      }
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar5);
      local_50 = &DAT_0029b1fb;
      uStack_48 = 3;
      uStack_38 = 10;
      local_40 = "Next State";
                    /* try { // try from 00d8b328 to 00d8b33b has its CatchHandler @ 00d8b4a4 */
      FUN_008bcf9c(local_d0,&local_40,&local_50,&local_60);
      if (uVar6 == 4) {
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
                    /* try { // try from 00d8b348 to 00d8b353 has its CatchHandler @ 00d8b494 */
        FUN_00d8ae74(param_1,&local_60);
        local_50 = &DAT_0029b1fb;
        uStack_38 = 5;
        local_40 = "Error";
        uStack_48 = 3;
                    /* try { // try from 00d8b374 to 00d8b387 has its CatchHandler @ 00d8b490 */
        FUN_00cb9ce0(local_d0,&local_40,&local_50,&local_60);
        if ((int)uStack_58 != 0) {
          iVar2 = (int)uStack_58 + -1;
          uStack_58 = CONCAT44(uStack_58._4_4_,iVar2);
          FUN_0121c4d4(local_60 + (long)iVar2 * 0x30 + 0x20);
          for (; iVar2 != 0; iVar2 = iVar2 + -1) {
            lVar4 = (long)(int)uStack_58;
            uStack_58._4_4_ = (int)((ulong)uStack_58 >> 0x20);
            uStack_58 = CONCAT44(uStack_58._4_4_,(int)(lVar4 + -1));
            FUN_0121c4d4(local_60 + (lVar4 + -1) * 0x30 + 0x20);
          }
        }
        if (uStack_58._4_4_ != 0) {
          memset(local_60,0,(long)uStack_58._4_4_ * 0x30);
        }
        if (local_60 != (undefined *)0x0) {
          operator_delete__(local_60);
        }
      }
    }
    FUN_0109275c(local_d0);
    *(uint *)(param_1 + 0x40) = uVar6;
    FUN_0109f05c(param_1 + 0x58);
    if (*(int *)(param_1 + 0x40) == 0) {
      if (*(int *)(param_1 + 0x50) != 0) {
        iVar2 = *(int *)(param_1 + 0x50) + -1;
        *(int *)(param_1 + 0x50) = iVar2;
        FUN_0121c4d4(*(long *)(param_1 + 0x48) + (long)iVar2 * 0x30 + 0x20);
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar4 = (long)*(int *)(param_1 + 0x50) + -1;
          *(int *)(param_1 + 0x50) = (int)lVar4;
          FUN_0121c4d4(*(long *)(param_1 + 0x48) + lVar4 * 0x30 + 0x20);
        }
      }
      FUN_00d8a588(param_1 + 0x70);
      FUN_00d8a588(param_1 + 0x180);
    }
  }
  return;
}

