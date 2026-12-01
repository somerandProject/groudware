// rea decompile_all
// name: Rtp::Bridge::Controller::doAttemptModeChange
// address: 0x8cf00c
// body: available
// range: 0x8cf00c-0x8cf663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Rtp::Bridge::Controller::doAttemptModeChange() */

int __thiscall Rtp::Bridge::Controller::doAttemptModeChange(Controller *this)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  char *pcVar9;
  float fVar10;
  pthread_mutex_t *local_190 [4];
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  undefined **local_150;
  undefined8 local_148;
  undefined7 uStack_140;
  undefined1 local_139;
  undefined7 uStack_138;
  bool local_131;
  undefined **local_130;
  undefined8 local_128;
  undefined **local_120;
  long local_118;
  undefined **local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  long local_e0 [6];
  char *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  
                    /* try { // try from 008cf030 to 008cf037 has its CatchHandler @ 008cf6dc */
  FUN_0132b0e0(local_190,this + 0x1f8);
  uVar8 = *(uint *)(this + 0x1f0);
                    /* try { // try from 008cf03c to 008cf06f has its CatchHandler @ 008cf6fc */
  uVar4 = desiredMode(this);
  *(undefined4 *)(this + 0x1f0) = uVar4;
  lVar6 = FUN_00b942fc(this);
  if ((lVar6 != 0) && (lVar6 = FUN_00b942fc(this), *(char *)(lVar6 + 0xcc) != '\0')) {
    FUN_00b942fc(this);
    FUN_00b6cb8c();
  }
  if (*(uint *)(this + 0x1f0) == uVar8) {
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 008cf088 to 008cf0b3 has its CatchHandler @ 008cf6c8 */
    uVar7 = FUN_0108f990(0);
    FUN_01092bb8(local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/Rtp_Bridge_Controller.cpp"
                 ,0x12f00000058,&local_50,0,uVar7);
    FUN_0121c4d4(&local_50);
    uVar8 = *(uint *)(this + 0x1f0);
    if (uVar8 < 7) {
      pcVar9 = (&PTR_DAT_013cb9c8)[(int)uVar8];
      uVar4 = *(undefined4 *)(&DAT_002ce41c + (long)(int)uVar8 * 4);
    }
    else {
      uVar4 = 9;
      pcVar9 = "<invalid>";
    }
    local_50 = (char *)0x0;
    uStack_a8 = 0x24;
    local_b0 = "RTP BRIDGE CONTROLLER Mode %{} stays";
    uStack_68 = CONCAT44(uStack_a4,0x24);
    uStack_48 = uStack_48 & 0xffffffff00000000;
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = "RTP BRIDGE CONTROLLER Mode %{} stays";
                    /* try { // try from 008cf1a4 to 008cf1fb has its CatchHandler @ 008cf6e8 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    lVar6 = local_e0[0] + 0x40;
    uStack_78 = uStack_48;
    local_80 = local_50;
    FUN_0117db64(lVar6,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_a0 = local_60;
    local_90 = pcVar9;
    local_88 = uVar4;
    FUN_0117d7a0(lVar6,&local_90,&local_a0);
    FUN_0117dc58(lVar6,&local_b0);
    FUN_0109275c(local_e0);
  }
  else {
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 008cf0f0 to 008cf11b has its CatchHandler @ 008cf6c4 */
    uVar7 = FUN_0108f990(0);
    FUN_01092bb8(local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/Rtp_Bridge_Controller.cpp"
                 ,0x13600000058,&local_50,0,uVar7);
    FUN_0121c4d4(&local_50);
    if (local_e0[0] != 0) {
      local_e8 = 0x32;
      local_f0 = "RTP BRIDGE CONTROLLER: Mode change from %{} to %{}";
      if (uVar8 < 7) {
        local_70 = (&PTR_DAT_013cb9c8)[(int)uVar8];
        uVar4 = *(undefined4 *)(&DAT_002ce41c + (long)(int)uVar8 * 4);
      }
      else {
        uVar4 = 9;
        local_70 = "<invalid>";
      }
      uVar2 = *(uint *)(this + 0x1f0);
      uStack_68 = CONCAT44(uStack_68._4_4_,uVar4);
      if (uVar2 < 7) {
        local_80 = (&PTR_DAT_013cb9c8)[(int)uVar2];
        uVar4 = *(undefined4 *)(&DAT_002ce41c + (long)(int)uVar2 * 4);
      }
      else {
        uVar4 = 9;
        local_80 = "<invalid>";
      }
      uStack_78 = CONCAT44(uStack_78._4_4_,uVar4);
                    /* try { // try from 008cf258 to 008cf26b has its CatchHandler @ 008cf6b8 */
      uVar7 = FUN_008cfa00(local_e0,&local_f0,&local_70,&local_80);
      uVar2 = *(uint *)(this + 500);
      if (uVar2 < 7) {
        local_90 = (&PTR_DAT_013cb9c8)[(int)uVar2];
        local_88 = *(undefined4 *)(&DAT_002ce41c + (long)(int)uVar2 * 4);
      }
      else {
        local_88 = 9;
        local_90 = "<invalid>";
      }
      local_50 = "Ready mode";
      uStack_48._0_4_ = 10;
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
                    /* try { // try from 008cf2d0 to 008cf2df has its CatchHandler @ 008cf6b4 */
      uVar7 = FUN_008e22fc(uVar7,&local_50,&local_60,&local_90);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      local_50 = "VU sampling rate";
      uStack_48 = CONCAT44(uStack_48._4_4_,0x10);
      local_a0 = (undefined *)
                 CONCAT44(local_a0._4_4_,*(undefined4 *)(*(long *)(this + 0x1e8) + 0x178));
                    /* try { // try from 008cf308 to 008cf317 has its CatchHandler @ 008cf6b0 */
      FUN_008e24ac(uVar7,&local_50,&local_60,&local_a0);
    }
    FUN_0109275c(local_e0);
    iVar5 = *(int *)(this + 0x1f0);
    if ((iVar5 == 1) || (iVar5 != *(int *)(this + 500))) {
      switch(iVar5) {
      case 0:
        if (*(char *)(DAT_014693a0 + 0x971) == '\0') {
          if ((*(char *)(*(long *)(this + 0x1e8) + 0x61) != '\0') &&
             (*(char *)(*(long *)(this + 0x1e8) + 0x62) == '\0')) {
            FUN_00c9a350();
          }
        }
        else {
                    /* try { // try from 008cf470 to 008cf473 has its CatchHandler @ 008cf6fc */
          FUN_00c99d5c();
          uVar8 = 0;
        }
        *(uint *)(this + 500) = uVar8;
        if (((DAT_01427ea8 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_01427ea8), iVar5 != 0)) {
          DAT_01427e98 = &PTR_LAB_013ad4d0;
          DAT_01427ea0 = 5;
          __cxa_guard_release(&DAT_01427ea8);
        }
        local_108 = DAT_01427ea0;
        uVar7 = *(undefined8 *)(this + 0x1e8);
        local_110 = &PTR_LAB_013ad4d0;
                    /* try { // try from 008cf4b4 to 008cf4db has its CatchHandler @ 008cf6a4 */
        FUN_006812a0(local_e0,*(undefined4 *)(this + 0x1d0));
        cVar3 = FUN_00682260(&local_110,local_e0);
        FUN_00c9f580(uVar7,&local_110,cVar3 == '\0');
                    /* try { // try from 008cf4e0 to 008cf4e3 has its CatchHandler @ 008cf6fc */
        FUN_00c9cffc(*(undefined8 *)(this + 0x1e8));
        uVar7 = *(undefined8 *)(this + 0x1e8);
        local_128 = *(undefined8 *)(&DAT_014375b0 + *(long *)(DAT_014375a8 + -0x18));
        local_118 = *(long *)(&DAT_014375c0 + *(long *)(DAT_014375a8 + -0x18));
        if (local_118 != 0) {
          *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
        }
        local_148 = 0;
        uStack_140 = 0;
        local_139 = 0;
        uStack_138 = 0;
        local_120 = &PTR_FUN_013a97c0;
        local_130 = &PTR_FUN_013b54f8;
        local_150 = &PTR_FUN_013b54d0;
        local_131 = true;
        bVar1 = DAT_014375c7 == '\0';
        if (bVar1) {
                    /* try { // try from 008cf564 to 008cf573 has its CatchHandler @ 008cf664 */
          FUN_0121c350(&local_148,&DAT_014375b0,0,0x7fffffff);
        }
        local_131 = !bVar1;
        local_150 = &PTR_FUN_013b5450;
        local_130 = &PTR_FUN_013b5478;
                    /* try { // try from 008cf590 to 008cf59f has its CatchHandler @ 008cf690 */
        FUN_00c9f780(uVar7,&local_150);
        FUN_012c2f94(&local_150,&PTR_PTR_013b5490);
        local_130 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_120);
        break;
      case 1:
      case 2:
      case 3:
      case 4:
      case 6:
        lVar6 = *(long *)(this + 0x1e8);
        if (*(char *)(lVar6 + 0x61) != '\0') {
                    /* try { // try from 008cf3a4 to 008cf3af has its CatchHandler @ 008cf6fc */
          FUN_00c99d5c();
          lVar6 = *(long *)(this + 0x1e8);
        }
        FUN_00c94cd8(lVar6);
        lVar6 = *(long *)(this + 0x10);
        iVar5 = *(int *)(*(long *)(this + 0x1e8) + 0x178);
        fVar10 = (float)iVar5;
                    /* try { // try from 008cf3c4 to 008cf3f7 has its CatchHandler @ 008cf6bc */
        FUN_00b6d724(fVar10,lVar6,lVar6 + 0x30);
        FUN_00b6d724(fVar10,lVar6,lVar6 + 0x40);
        if (*(long *)(this + 0x170) != 0) {
          FUN_00b6becc(*(long *)(this + 0x170),iVar5);
        }
        FUN_00c9fc98(*(undefined8 *)(this + 0x1e8));
        *(undefined4 *)(this + 500) = *(undefined4 *)(this + 0x1f0);
        break;
      case 5:
                    /* try { // try from 008cf5d4 to 008cf5d7 has its CatchHandler @ 008cf6fc */
        FUN_00c9cffc(*(undefined8 *)(this + 0x1e8));
        if (*(char *)(*(long *)(this + 0x1e8) + 0x61) != '\0') {
          local_158 = 0x27;
          local_160 = "Will report call to system, stopping VU";
                    /* try { // try from 008cf5f8 to 008cf60f has its CatchHandler @ 008cf68c */
          FUN_00c30d68(&local_160,
                       "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/Rtp_Bridge_Controller.cpp"
                       ,0x15e00000058);
                    /* try { // try from 008cf614 to 008cf62f has its CatchHandler @ 008cf6fc */
          FUN_00c99d5c(*(undefined8 *)(this + 0x1e8));
        }
      }
                    /* try { // try from 008cf400 to 008cf407 has its CatchHandler @ 008cf6fc */
      FUN_00b95d78(this);
      local_168 = 0x15;
      local_170 = "Switched successfully";
                    /* try { // try from 008cf41c to 008cf433 has its CatchHandler @ 008cf6a8 */
      FUN_00c30d68(&local_170,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/Rtp_Bridge_Controller.cpp"
                   ,0x17900000058);
    }
    else {
                    /* try { // try from 008cf33c to 008cf347 has its CatchHandler @ 008cf6fc */
      FUN_00c9fc98(*(undefined8 *)(this + 0x1e8));
      FUN_00b95d78(this);
      local_f8 = 0x14;
      local_100 = "Resumed ready mode\n\n";
                    /* try { // try from 008cf35c to 008cf373 has its CatchHandler @ 008cf6ac */
      FUN_00c30d68(&local_100,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/Rtp_Bridge_Controller.cpp"
                   ,0x14300000058);
    }
  }
                    /* try { // try from 008cf438 to 008cf43b has its CatchHandler @ 008cf6c0 */
  iVar5 = pthread_mutex_unlock(local_190[0]);
  return iVar5;
}

