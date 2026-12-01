// rea decompile_all
// name: FUN_00b94ae0
// address: 0xb94ae0
// body: available
// range: 0xb94ae0-0xb94d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b94ae0(long *param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  code *pcVar9;
  long *local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  long *local_c0 [6];
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  ulong uStack_58;
  undefined *local_50;
  undefined8 uStack_48;
  long *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *local_30;
  undefined8 uStack_28;
  
  lVar8 = param_1[0x2e];
  if (lVar8 == 0) {
    return;
  }
  bVar4 = *(char *)(lVar8 + 0x21) != '\0';
  bVar5 = *(char *)(lVar8 + 0x20) != '\0';
  if (*(char *)(param_2 + 0x270) == '\0') {
    if (bVar4 || bVar5) {
      return;
    }
    lVar8 = (**(code **)(*param_1 + 0x38))(param_1);
    if (lVar8 == 0x200000002) {
      return;
    }
    uVar7 = (**(code **)(*(long *)param_1[0x2e] + 0x28))();
    if ((uVar7 & 1) == 0) {
      return;
    }
    local_c0[0] = *(long **)(param_2 + 8);
    if (local_c0[0] != (long *)0x0) {
      *(int *)((long)local_c0[0] + 0xa4) = *(int *)((long)local_c0[0] + 0xa4) + 1;
    }
    local_c8 = 0;
                    /* try { // try from 00b94c6c to 00b94c77 has its CatchHandler @ 00b94ddc */
    (*(code *)**(undefined8 **)param_1[0x21])(&local_40,(undefined8 *)param_1[0x21],local_c0);
    plVar1 = local_c0[0];
    if (local_c0[0] != (long *)0x0) {
      if ((int)local_c0[0][0x14] - 1U < 2) {
                    /* try { // try from 00b94c90 to 00b94c97 has its CatchHandler @ 00b94d80 */
        FUN_0096ea60(local_c0[0]);
      }
      iVar2 = *(int *)((long)plVar1 + 0xa4);
      iVar3 = iVar2 + -1;
      *(int *)((long)plVar1 + 0xa4) = iVar3;
      if (iVar3 == 0 || iVar2 < 1) {
        (**(code **)(*plVar1 + 8))(plVar1);
      }
    }
    if (local_40 == (long *)0x0) {
      return;
    }
                    /* try { // try from 00b94cc0 to 00b94cd7 has its CatchHandler @ 00b94dbc */
    FUN_00916ab8(local_c0,
                 "/builds/master/acrobits/libsoftphone/shared/Rtp_Bridge_ControllerBase.cpp",
                 0x11000000049);
    if (local_c0[0] != (long *)0x0) {
      local_d8 = &DAT_0029b1fb;
      local_d0 = 3;
      local_30 = "Set Ringing on from checkAndPlayRingtoneForCall";
      uStack_28 = CONCAT44(uStack_28._4_4_,0x2f);
                    /* try { // try from 00b94d08 to 00b94d17 has its CatchHandler @ 00b94d84 */
      FUN_00b94e20(local_c0,&local_d8,&local_30);
    }
    FUN_0109275c(local_c0);
    local_e0 = local_40;
    local_40 = (long *)0x0;
                    /* try { // try from 00b94d38 to 00b94d3f has its CatchHandler @ 00b94d94 */
    (**(code **)(*(long *)param_1[0x2e] + 0x18))((long *)param_1[0x2e],&local_e0);
    if (local_e0 != (long *)0x0) {
      (**(code **)(*local_e0 + 8))();
    }
    local_e0 = (long *)0xffffffffffffffff;
    if (local_40 == (long *)0x0) {
      return;
    }
    pcVar9 = *(code **)(*local_40 + 8);
  }
  else {
    if (!bVar4 && !bVar5) {
      return;
    }
    local_30 = (char *)((long)&uStack_28 + 4);
    uStack_28 = 0;
                    /* try { // try from 00b94b2c to 00b94b57 has its CatchHandler @ 00b94df8 */
    uVar6 = FUN_0108f990(0);
    FUN_01092bb8(local_c0,
                 "/builds/master/acrobits/libsoftphone/shared/Rtp_Bridge_ControllerBase.cpp",
                 0x10200000049,&local_30,0,uVar6);
    FUN_0121c4d4(&local_30);
    plVar1 = local_c0[0];
    if (local_c0[0] != (long *)0x0) {
      local_30 = (char *)0x0;
      uStack_28 = uStack_28 & 0xffffffff00000000;
      uStack_88 = 3;
      local_90 = &DAT_0029b1fb;
      uStack_48 = CONCAT44(uStack_84,3);
      local_40 = (long *)0x0;
      uStack_38 = 0;
      local_50 = &DAT_0029b1fb;
                    /* try { // try from 00b94b94 to 00b94bf7 has its CatchHandler @ 00b94e0c */
      FUN_0117da1c(&local_30,&local_40,&local_90,&local_50);
      plVar1 = plVar1 + 8;
      uStack_58 = uStack_28;
      local_60 = local_30;
      FUN_0117db64(plVar1,&local_60);
      uStack_78 = CONCAT44(uStack_34,uStack_38);
      local_68 = 0x30;
      local_70 = "Set Ringing off from checkAndPlayRingtoneForCall";
      local_80 = local_40;
      FUN_0117d7a0(plVar1,&local_70,&local_80);
      FUN_0117dc58(plVar1,&local_90);
    }
    FUN_0109275c(local_c0);
    pcVar9 = *(code **)(*(long *)param_1[0x2e] + 0x20);
  }
  (*pcVar9)();
  return;
}

