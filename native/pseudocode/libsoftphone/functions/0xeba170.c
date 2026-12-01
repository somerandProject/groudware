// rea decompile_all
// name: FUN_00eba170
// address: 0xeba170
// body: available
// range: 0xeba170-0xeba637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eba170(long param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  void *local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  long local_160 [6];
  undefined *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_104 [4];
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined4 *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  iVar2 = FUN_00ea052c((long *)(param_1 + 0x40),param_5);
  if (iVar2 == *(int *)(param_1 + 0x48)) {
    lVar9 = 0;
  }
  else {
    lVar9 = *(long *)(*(long *)(param_1 + 0x40) + (long)iVar2 * 0x18 + 0x10);
  }
  plVar1 = (long *)(param_1 + 0x60);
  iVar2 = FUN_00ebe974(plVar1,param_5);
  if (iVar2 == *(int *)(param_1 + 0x68)) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(*plVar1 + (long)iVar2 * 0x18 + 0x10);
  }
  local_108 = 0;
  local_110 = local_104;
  local_100 = local_f4;
  local_f0 = local_e4;
  local_104[0] = 0;
  local_f8 = 0;
  local_f4[0] = 0;
  local_e8 = 0;
  local_e4[0] = 0;
  if (lVar9 == 0) {
    uVar5 = 0xf;
    pcVar11 = "Call not found.";
  }
  else if (lVar10 == 0) {
    uVar5 = 0x12;
    pcVar11 = "Session not found.";
  }
  else if (*(uint *)(lVar9 + 0x18) < 2) {
    if (*(int *)(lVar10 + 0x20) == 1) {
      local_130 = &DAT_0028cdd2;
      local_128 = 4;
                    /* try { // try from 00eba278 to 00eba2ab has its CatchHandler @ 00eba638 */
      lVar3 = FUN_008f6710(param_3 + 0x20,&local_130);
      puVar6 = *(undefined4 **)(lVar3 + 8);
      local_120 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        local_120 = puVar6;
      }
      local_118 = puVar6[-1];
      uVar4 = FUN_00eaaa34(&local_110,&local_120);
      if ((uVar4 & 1) == 0) {
        uVar5 = 0x1b;
        pcVar11 = "Malformed \'from\' attribute.";
      }
      else {
        uVar4 = FUN_00af0b74(lVar10 + 0x28,&local_110);
        if ((uVar4 & 1) != 0) {
                    /* try { // try from 00eba2c0 to 00eba33b has its CatchHandler @ 00eba640 */
          FUN_0122c3d4(&local_1c8,param_4);
          uVar15 = *(undefined8 *)(lVar10 + 0x110);
          uVar14 = *(undefined8 *)(lVar10 + 0x108);
          *(undefined8 *)(lVar10 + 0x110) = uStack_1c0;
          *(undefined8 *)(lVar10 + 0x108) = local_1c8;
          uVar7 = *(undefined8 *)(lVar10 + 0x118);
          *(undefined8 *)(lVar10 + 0x118) = local_1b8;
          uVar12 = *(undefined8 *)(lVar10 + 0x120);
          *(undefined8 *)(lVar10 + 0x120) = local_1b0;
          uVar8 = *(undefined8 *)(lVar10 + 0x128);
          uVar13 = *(undefined8 *)(lVar10 + 0x130);
          *(undefined8 *)(lVar10 + 0x128) = local_1a8;
          *(undefined8 *)(lVar10 + 0x130) = local_1a0;
          local_1c8 = uVar14;
          uStack_1c0 = uVar15;
          local_1b8 = uVar7;
          local_1b0 = uVar12;
          local_1a8 = uVar8;
          local_1a0 = uVar13;
          FUN_0122c6f4(&local_1c8);
          FUN_00ebc904(param_1,param_2,param_3,lVar10);
          goto LAB_00eba5fc;
        }
        uVar5 = 0x18;
        pcVar11 = "Remote contact mismatch.";
      }
    }
    else {
      uVar5 = 0x20;
      pcVar11 = "Session not in Initiating state.";
    }
  }
  else {
    uVar5 = 0x24;
    pcVar11 = "Call not in Trying or Ringing state.";
  }
  lVar10 = *(long *)(param_1 + 8);
                    /* try { // try from 00eba3bc to 00eba3e7 has its CatchHandler @ 00eba648 */
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(local_160,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x6fa00000032,
               lVar10 + 0x80,0,uVar7);
  if (local_160[0] != 0) {
    local_90 = &DAT_002bc31a;
    if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
      local_90 = (undefined4 *)*param_5;
    }
    uStack_88 = *(undefined4 *)(param_5 + 1);
    local_80 = "Session Id";
    uStack_78 = 10;
                    /* try { // try from 00eba424 to 00eba557 has its CatchHandler @ 00eba650 */
    FUN_009bfeac(local_160,&local_80,&local_90);
    lVar10 = local_160[0];
    local_80 = (char *)0x0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    uStack_78 = 0;
    local_90 = (undefined4 *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    lVar10 = lVar10 + 0x40;
    local_b0 = local_80;
    FUN_0117db64(lVar10,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x21;
    local_c0 = "Xmpp::Jingle::actionSessionAccept";
    local_d0 = local_90;
    FUN_0117d7a0(lVar10,&local_c0,&local_d0);
    FUN_0117dc58(lVar10,&local_e0);
    local_e0 = &DAT_0029b1fb;
    local_80 = (char *)0x0;
    uStack_78 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined4 *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    lVar10 = local_160[0] + 0x40;
    local_b0 = local_80;
    FUN_0117db64(lVar10,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x20;
    local_c0 = "\nRejecting their session-accept.";
    local_d0 = local_90;
    FUN_0117d7a0(lVar10,&local_c0,&local_d0);
    FUN_0117dc58(lVar10,&local_e0);
    local_168 = 6;
    local_170 = "Reason";
                    /* try { // try from 00eba578 to 00eba587 has its CatchHandler @ 00eba63c */
    local_180 = pcVar11;
    local_178 = uVar5;
    FUN_009bfeac(local_160,&local_170,&local_180);
  }
  FUN_0109275c(local_160);
                    /* try { // try from 00eba594 to 00eba5a3 has its CatchHandler @ 00eba640 */
  FUN_00eb0220(param_2,param_3,6,*(undefined8 *)(param_1 + 8));
  if ((lVar9 != 0) && (*(uint *)(lVar9 + 0x18) < 2)) {
                    /* try { // try from 00eba5c0 to 00eba5db has its CatchHandler @ 00eba644 */
    local_190 = pcVar11;
    local_188 = uVar5;
    FUN_00e9d560(lVar9,&local_190);
  }
  FUN_00ebc830(&local_198,plVar1,param_5);
  if (local_198 != (void *)0x0) {
    FUN_00ecbfec(local_198);
    operator_delete(local_198);
  }
  local_198 = (void *)0xffffffffffffffff;
LAB_00eba5fc:
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_110);
  return;
}

