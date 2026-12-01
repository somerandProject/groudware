// rea decompile_all
// name: FUN_00ebb2ec
// address: 0xebb2ec
// body: available
// range: 0xebb2ec-0xebb66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ebb2ec(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  void *pvVar8;
  ulong uVar9;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  long local_e0 [6];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  iVar3 = FUN_00ebe974(param_1 + 0x60,param_5);
  if (iVar3 == *(int *)(param_1 + 0x68)) {
    lVar5 = *(long *)(param_1 + 8);
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x80f00000032,
                 lVar5 + 0x80,0,uVar4);
    if (local_e0[0] != 0) {
      local_60 = &DAT_002bc31a;
      if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
        local_60 = (undefined4 *)*param_5;
      }
      uStack_58 = *(undefined4 *)(param_5 + 1);
      local_50 = "Session Id";
      uStack_48 = 10;
                    /* try { // try from 00ebb39c to 00ebb4cb has its CatchHandler @ 00ebb670 */
      FUN_009bfeac(local_e0,&local_50,&local_60);
      lVar5 = local_e0[0];
      local_50 = (char *)0x0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      uStack_48 = 0;
      local_60 = (undefined4 *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar5 = lVar5 + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar5,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x24;
      local_90 = "Xmpp::Jingle::actionSessionTerminate";
      local_a0 = local_60;
      FUN_0117d7a0(lVar5,&local_90,&local_a0);
      FUN_0117dc58(lVar5,&local_b0);
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      uStack_68._0_4_ = 3;
      uStack_68._4_4_ = uStack_a4;
      local_60 = (undefined4 *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar5 = local_e0[0] + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar5,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x23;
      local_90 = "\nRejecting their session-terminate.";
      local_a0 = local_60;
      FUN_0117d7a0(lVar5,&local_90,&local_a0);
      FUN_0117dc58(lVar5,&local_b0);
      local_60 = (undefined4 *)&DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_68._4_4_,0x12);
      local_70 = "Session not found.";
      local_50 = "Reason";
      uStack_58 = 3;
      uStack_48 = 6;
                    /* try { // try from 00ebb500 to 00ebb513 has its CatchHandler @ 00ebb66c */
      FUN_008e22fc(local_e0,&local_50,&local_60,&local_70);
    }
    FUN_0109275c(local_e0);
    FUN_00eb0220(param_2,param_3,6,*(undefined8 *)(param_1 + 8));
  }
  else {
    FUN_00eafdb0(param_2,param_3,*(undefined8 *)(param_1 + 8));
    lVar6 = *(long *)(param_1 + 0x60);
    iVar7 = *(int *)(param_1 + 0x68);
    lVar5 = lVar6 + (long)iVar3 * 0x18;
    uVar2 = iVar7 - iVar3;
    uVar1 = uVar2 - 1;
    if ((int)uVar2 <= (int)(uVar2 - 1)) {
      uVar1 = uVar2;
    }
    uVar9 = (ulong)uVar1;
    pvVar8 = *(void **)(lVar5 + 0x10);
    if (uVar1 != 0) {
      lVar6 = lVar5;
      do {
        FUN_0121cd54(lVar5,lVar6 + 0x18,0,0x7fffffff);
        uVar9 = uVar9 - 1;
        *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar6 + 0x28);
        lVar5 = lVar5 + 0x18;
        lVar6 = lVar6 + 0x18;
      } while (uVar9 != 0);
      iVar7 = *(int *)(param_1 + 0x68);
      lVar6 = *(long *)(param_1 + 0x60);
    }
    *(int *)(param_1 + 0x68) = (int)((long)iVar7 + -1);
    FUN_0121c4d4(lVar6 + ((long)iVar7 + -1) * 0x18);
    if (pvVar8 != (void *)0x0) {
      FUN_00ecbfec(pvVar8);
      operator_delete(pvVar8);
    }
  }
  iVar3 = FUN_00ea052c((long *)(param_1 + 0x40),param_5);
  if ((iVar3 != *(int *)(param_1 + 0x48)) &&
     (lVar5 = *(long *)(*(long *)(param_1 + 0x40) + (long)iVar3 * 0x18 + 0x10), lVar5 != 0)) {
    if (*(uint *)(lVar5 + 0x18) < 2) {
      local_e8 = 0x21;
      local_f0 = "Call rejected by the other party.";
      FUN_00e9d560(lVar5,&local_f0);
    }
    else if (*(uint *)(lVar5 + 0x18) == 2) {
      local_f8 = 0x23;
      local_100 = "Call terminated by the other party.";
      FUN_00e9e254(lVar5,&local_100);
    }
  }
  return;
}

