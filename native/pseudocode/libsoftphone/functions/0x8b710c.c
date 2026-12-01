// rea decompile_all
// name: Softphone::IPC::Manager::onPushTokenMessage
// address: 0x8b710c
// body: available
// range: 0x8b710c-0x8b7873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8b7814 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8b7840 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onPushTokenMessage(ali::json::dict const&) */

void __thiscall Softphone::IPC::Manager::onPushTokenMessage(Manager *this,dict *param_1)

{
  undefined8 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  long *plVar16;
  undefined8 *puVar17;
  undefined **local_198;
  Manager *pMStack_190;
  code *local_188;
  undefined8 uStack_180;
  undefined4 local_178;
  undefined3 uStack_174;
  undefined ***local_170;
  long *local_168;
  undefined1 auStack_160 [8];
  undefined **local_158;
  undefined4 local_150;
  byte *local_138;
  uint local_130;
  undefined1 auStack_128 [8];
  int local_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [23];
  char local_f1;
  undefined8 local_f0;
  long *local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  ulong uStack_c8;
  char *local_c0;
  ulong uStack_b8;
  char *local_b0;
  ulong uStack_a8;
  long *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  
  lVar9 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar9 + 0x1c48) + 0x18))(&local_138,lVar9 + 0x1c48);
  uVar11 = local_130;
  if (1 < (int)local_130) {
    uVar11 = 2;
  }
  uVar12 = (ulong)uVar11;
  if (uVar11 == 0) {
LAB_008b71e4:
    pcVar2 = &DAT_002cdcd4;
    if (1 < (int)local_130) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (local_130 != 2) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 != '\0') goto LAB_008b71f8;
  }
  else {
    pbVar13 = local_138;
    pbVar14 = &DAT_00278081;
    do {
      uVar12 = uVar12 - 1;
      bVar5 = *pbVar13;
      bVar6 = *pbVar14;
      uVar11 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar11 = (uint)bVar5;
      }
      uVar15 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar15 = (uint)bVar6;
      }
      pcVar2 = &DAT_002cdcd4;
      if (uVar15 <= uVar11) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar11 != uVar15) {
        pcVar3 = pcVar2;
      }
    } while ((*pcVar3 == '\0') && (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar12 != 0));
    if (*pcVar3 == '\0') goto LAB_008b71e4;
LAB_008b71f8:
    if ((local_130 != 1) || (*local_138 != 0x31)) {
      local_168 = (long *)(auStack_160 + 4);
      auStack_160 = (undefined1  [8])0x0;
                    /* try { // try from 008b7368 to 008b7393 has its CatchHandler @ 008b7974 */
      uVar10 = FUN_0108f990(0);
      FUN_01092c1c(&local_138,
                   "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp"
                   ,0x10f0000004f,&local_168,0,uVar10);
      FUN_0121c4d4(&local_168);
      if (local_138 != (byte *)0x0) {
        local_168 = (long *)0x0;
        auStack_160 = (undefined1  [8])((ulong)auStack_160 & 0xffffffff00000000);
        uStack_c8 = CONCAT44(uStack_c8._4_4_,3);
        local_d0 = &DAT_0029b1fb;
        local_80 = (char *)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88 = uStack_c8;
        local_90 = &DAT_0029b1fb;
                    /* try { // try from 008b73d0 to 008b7433 has its CatchHandler @ 008b7988 */
        FUN_0117da1c(&local_168,&local_80,&local_d0,&local_90);
        pbVar13 = local_138 + 0x40;
        uStack_98 = (ulong)auStack_160;
        local_a0 = local_168;
        FUN_0117db64(pbVar13,&local_a0);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0x4c);
        local_b0 = "Manager::onPushTokenMessage push notifications are not enabled but requested";
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(pbVar13,&local_b0,&local_c0);
        FUN_0117dc58(pbVar13,&local_d0);
      }
      FUN_0109275c(&local_138);
      return;
    }
  }
  FUN_008b8be0(&local_f0);
                    /* try { // try from 008b7218 to 008b721f has its CatchHandler @ 008b796c */
  FUN_009d510c(&local_138,local_f0);
  plVar16 = local_e8;
  if (local_f1 != '\0') goto joined_r0x008b7768;
  if (local_120 == 0) {
    local_80 = (char *)((long)&uStack_78 + 4);
    uStack_78 = 0;
                    /* try { // try from 008b723c to 008b7267 has its CatchHandler @ 008b78e0 */
    uVar10 = FUN_0108f990(0);
    FUN_01092c1c(&local_168,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x11c0000004f,&local_80,0,uVar10);
    FUN_0121c4d4(&local_80);
    plVar16 = local_168;
    if (local_168 != (long *)0x0) {
      local_80 = (char *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = uStack_88 & 0xffffffff00000000;
      local_a0 = (long *)&DAT_0029b1fb;
                    /* try { // try from 008b72a4 to 008b7307 has its CatchHandler @ 008b78f4 */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      plVar16 = plVar16 + 8;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(plVar16,&local_b0);
      uStack_b8 = CONCAT44(uStack_b8._4_4_,0x34);
      local_c0 = "Manager::onPushTokenMessage unable to get push token";
      uStack_c8 = uStack_88;
      local_d0 = local_90;
      FUN_0117d7a0(plVar16,&local_c0,&local_d0);
      FUN_0117dc58(plVar16,&local_e0);
    }
    FUN_0109275c(&local_168);
    uVar15 = *(uint *)(this + 0x1d8);
    uVar12 = (ulong)uVar15;
    uVar11 = uVar15;
    if ((int)uVar15 < 0) {
      uVar11 = uVar15 + 1;
    }
    puVar17 = *(undefined8 **)(this + 0x1d0);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    if ((int)uVar15 < 2) {
      if (uVar15 != 0) goto LAB_008b7474;
LAB_008b7518:
      local_80 = *(char **)param_1;
      local_168 = (long *)0x0;
      auStack_160 = (undefined1  [8])0x0;
      uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(param_1 + 8));
                    /* try { // try from 008b752c to 008b7537 has its CatchHandler @ 008b78ac */
      FUN_0076ca50(&local_168,&local_80);
      if (((MessageType::PushToken()::val & 1) == 0) &&
         (iVar8 = __cxa_guard_acquire(&MessageType::PushToken()::val), iVar8 != 0)) {
        MessageType::PushToken()::val = &PTR_LAB_013c94f0;
        DAT_014593a0 = 0xc;
        __cxa_guard_release(&MessageType::PushToken()::val);
      }
      uVar4 = DAT_014593a0;
      iVar8 = *(int *)(this + 0x1d8);
      local_150 = DAT_014593a0;
      local_158 = &PTR_LAB_013c94f0;
      if (iVar8 == *(int *)(this + 0x1dc)) {
                    /* try { // try from 008b7564 to 008b756f has its CatchHandler @ 008b7888 */
        FUN_008bd490(this + 0x1d0,(long)iVar8,0,&local_168);
      }
      else {
        puVar17 = (undefined8 *)(*(long *)(this + 0x1d0) + (long)iVar8 * 0x20);
        *puVar17 = 0;
        puVar17[1] = 0;
        *puVar17 = local_168;
        local_168 = (long *)0x0;
        *(undefined4 *)(puVar17 + 1) = auStack_160._0_4_;
        uVar11 = *(uint *)((long)puVar17 + 0xc);
        *(int *)((long)puVar17 + 0xc) = auStack_160._4_4_;
        auStack_160 = (undefined1  [8])((ulong)uVar11 << 0x20);
        puVar17[2] = &PTR_LAB_013c94f0;
        *(undefined4 *)(puVar17 + 3) = uVar4;
        *(int *)(this + 0x1d8) = *(int *)(this + 0x1d8) + 1;
      }
      FUN_006772d4(&local_168);
      local_178 = 0;
      uStack_174 = 0;
      local_188 = onPushTokenSetChanged;
      uStack_180 = 0;
      local_170 = &local_198;
      local_198 = &PTR_LAB_013c95c0;
                    /* try { // try from 008b75f8 to 008b7603 has its CatchHandler @ 008b789c */
      pMStack_190 = this;
      FUN_009d4d40(&local_168,local_f0,&local_198);
      iVar8 = *(int *)(this + 0x18);
      if (iVar8 == *(int *)(this + 0x1c)) {
                    /* try { // try from 008b7618 to 008b7623 has its CatchHandler @ 008b7878 */
        FUN_008bafcc(this + 0x10,(long)iVar8,0,&local_168);
        plVar16 = local_168;
        if ((local_168 != (long *)0x0) &&
           (iVar8 = FUN_013a0a00(0xffffffff,local_168 + 1), iVar8 == 1)) {
                    /* try { // try from 008b7648 to 008b764f has its CatchHandler @ 008b7874 */
          (**(code **)(*plVar16 + 0x10))(plVar16);
          iVar8 = FUN_013a0a00(0xffffffff,(long)plVar16 + 0xc);
          if (iVar8 == 1) {
            (**(code **)(*plVar16 + 8))(plVar16);
          }
        }
      }
      else {
        *(long **)(*(long *)(this + 0x10) + (long)iVar8 * 8) = local_168;
        local_168 = (long *)0x0;
        *(int *)(this + 0x18) = iVar8 + 1;
      }
      if (local_170 != (undefined ***)0x0) {
                    /* try { // try from 008b76a0 to 008b76a7 has its CatchHandler @ 008b7898 */
        (*(code *)(*local_170)[3])(local_170,&local_198);
        local_170 = (undefined ***)0x0;
      }
      if ((int)uStack_88 != 0) goto LAB_008b76b4;
    }
    else {
      if (uVar15 >> 0x1b != 0) {
        auStack_160._0_4_ = 0x1c;
        local_168 = (long *)0x2acbf7;
                    /* try { // try from 008b782c to 008b7843 has its CatchHandler @ 008b78dc */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_168,"/builds/master/acrobits/ali/src/ali_array.h",0x8e40000002b);
      }
                    /* try { // try from 008b7350 to 008b7357 has its CatchHandler @ 008b78dc */
      FUN_008bdf24(&local_90,(int)uVar11 >> 1);
LAB_008b7474:
      do {
        if (((MessageType::PushToken()::val & 1) == 0) &&
           (iVar8 = __cxa_guard_acquire(&MessageType::PushToken()::val), iVar8 != 0)) {
          MessageType::PushToken()::val = &PTR_LAB_013c94f0;
          DAT_014593a0 = 0xc;
          __cxa_guard_release(&MessageType::PushToken()::val);
        }
        cVar7 = FUN_00682260(puVar17 + 2,&MessageType::PushToken()::val);
        if (cVar7 == '\0') {
          if ((int)uStack_88 == uStack_88._4_4_) {
                    /* try { // try from 008b7450 to 008b7487 has its CatchHandler @ 008b799c */
            FUN_008be04c(&local_90,uStack_88 & 0xffffffff,0,puVar17,1);
          }
          else {
            local_168 = (long *)*puVar17;
            uVar4 = *(undefined4 *)(puVar17 + 1);
            puVar1 = (undefined8 *)(local_90 + (long)(int)uStack_88 * 0x20);
            *puVar1 = 0;
            puVar1[1] = 0;
            auStack_160._0_4_ = uVar4;
                    /* try { // try from 008b74bc to 008b74c7 has its CatchHandler @ 008b7924 */
            FUN_0076ca50(puVar1,&local_168);
            puVar1[2] = &PTR_LAB_013c94f0;
            *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(puVar17 + 3);
            uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88 + 1);
          }
        }
        puVar17 = puVar17 + 4;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      if ((int)uStack_88 == 0) goto LAB_008b7518;
LAB_008b76b4:
      uVar12 = (long)(int)uStack_88 - 1;
      uVar11 = (uint)uVar12;
      uStack_88 = CONCAT44(uStack_88._4_4_,uVar11);
      FUN_006772d4(local_90 + uVar12 * 0x20);
      while (uVar11 != 0) {
        lVar9 = (long)(int)uStack_88;
        uStack_88._4_4_ = (int)(uStack_88 >> 0x20);
        uStack_88 = CONCAT44(uStack_88._4_4_,(int)(lVar9 + -1));
        FUN_006772d4(local_90 + (lVar9 + -1) * 0x20);
        uVar11 = (int)uVar12 - 1;
        uVar12 = (ulong)uVar11;
      }
    }
    if (uStack_88._4_4_ != 0) {
      memset(local_90,0,(long)uStack_88._4_4_ << 5);
    }
    if (local_90 != (undefined *)0x0) {
      operator_delete__(local_90);
    }
    if (local_f1 != '\0') {
                    /* try { // try from 008b7804 to 008b7817 has its CatchHandler @ 008b791c */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0xa30000002e);
    }
  }
  plVar16 = *(long **)(this + 0x1b8);
                    /* try { // try from 008b7730 to 008b773f has its CatchHandler @ 008b791c */
  (**(code **)(**(long **)(this + 0x1c8) + 0x30))
            (&local_168,*(long **)(this + 0x1c8),param_1,&local_138);
                    /* try { // try from 008b7748 to 008b7753 has its CatchHandler @ 008b7908 */
  (**(code **)(*plVar16 + 0x10))(plVar16,&local_168);
                    /* try { // try from 008b7754 to 008b775b has its CatchHandler @ 008b7904 */
  FUN_01096c14(&local_168);
  plVar16 = local_e8;
  if (local_f1 == '\0') {
    FUN_0121c4d4(auStack_108);
    FUN_0121c4d4(auStack_118);
    FUN_0121c4d4(auStack_128);
    FUN_0121c4d4(&local_138);
    plVar16 = local_e8;
  }
joined_r0x008b7768:
  if ((plVar16 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,plVar16 + 1), iVar8 == 1)) {
                    /* try { // try from 008b7788 to 008b778f has its CatchHandler @ 008b78f0 */
    (**(code **)(*plVar16 + 0x10))(plVar16);
    iVar8 = FUN_013a0a00(0xffffffff,(long)plVar16 + 0xc);
    if (iVar8 == 1) {
      (**(code **)(*plVar16 + 8))(plVar16);
    }
  }
  return;
}

