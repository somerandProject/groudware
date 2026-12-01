// rea decompile_all
// name: FUN_00c97d80
// address: 0xc97d80
// body: available
// range: 0xc97d80-0xc9834f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c97d80(long param_1)

{
  undefined8 *puVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  char *local_1d8;
  undefined4 local_1d0;
  char *local_1c8;
  undefined4 local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined4 local_190;
  uint local_184;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 *local_148;
  char **ppcStack_140;
  char *local_138;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined8 uStack_124;
  undefined8 local_118;
  char **local_110;
  undefined8 uStack_108;
  char *local_100;
  ulong uStack_f8;
  undefined8 local_f0;
  char *local_e8;
  undefined8 local_e0;
  undefined8 *local_b8;
  char *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  ulong uStack_88;
  byte *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  ulong uStack_68;
  byte *local_60;
  undefined8 uStack_58;
  
  puVar1 = (undefined8 *)(param_1 + 0x2b8);
                    /* try { // try from 00c97da4 to 00c97daf has its CatchHandler @ 00c98370 */
  FUN_00ca4f24(puVar1,0);
  local_138 = (char *)&uStack_12c;
  iStack_130 = 0;
  uStack_12c = 0;
  local_b8 = puVar1;
                    /* try { // try from 00c97dc0 to 00c97def has its CatchHandler @ 00c9838c */
  uVar6 = FUN_0108f990(0);
  FUN_01092bb8(&local_e8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
               0x57b0000004c,&local_138,0,uVar6);
  FUN_0121c4d4(&local_138);
  if (local_e8 != (char *)0x0) {
    local_138 = (char *)0x0;
    iStack_130 = 0;
    uStack_98 = CONCAT44(uStack_98._4_4_,3);
    local_a0 = "%{}";
    local_100 = (char *)0x0;
    uStack_f8 = uStack_f8 & 0xffffffff00000000;
    uStack_58 = uStack_98;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00c97e30 to 00c97e93 has its CatchHandler @ 00c983a4 */
    FUN_0117da1c(&local_138,&local_100,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_12c,iStack_130);
    pcVar2 = local_e8 + 0x40;
    local_70 = local_138;
    FUN_0117db64(pcVar2,&local_70);
    uStack_78 = 0x1c;
    local_80 = (byte *)0x28531f;
    uStack_88 = uStack_f8;
    local_90 = local_100;
    FUN_0117d7a0(pcVar2,&local_80,&local_90);
    FUN_0117dc58(pcVar2,&local_a0);
    local_100 = "%{}";
    iStack_130 = 0xc;
    local_138 = "samplingRate";
    uStack_f8 = CONCAT44(uStack_f8._4_4_,3);
                    /* try { // try from 00c97eb8 to 00c97ec7 has its CatchHandler @ 00c98350 */
    FUN_008e24ac(&local_e8,&local_138,&local_100,param_1 + 0x178);
  }
  FUN_0109275c(&local_e8);
  uStack_f8 = 0xffffffff;
  local_100 = (char *)0x100000003;
  local_f0 = 0;
  iStack_130 = *(int *)(param_1 + 0x178) * 1000;
  local_148 = &local_118;
  local_118 = 0x4800007bd;
  local_138 = (char *)0x100000002;
  local_110 = &local_100;
  local_158 = DAT_0146aea8;
  uStack_150 = DAT_0146aeb0;
  uStack_108 = 0;
  uStack_124 = 0x200000004;
  uStack_12c = 0x10;
  uStack_128 = 0x10;
  local_160 = 0x100000001;
                    /* try { // try from 00c97f5c to 00c97f77 has its CatchHandler @ 00c98388 */
  ppcStack_140 = &local_138;
  uVar6 = (**(code **)(*DAT_0146ae60 + 0x18))
                    (DAT_0146ae60,puVar1,&local_110,&local_148,2,&local_158,&local_160);
  local_e8 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
  local_170 = "cannot create recorder";
  local_168 = 0x16;
  local_e0 = 0x5ae0000004c;
                    /* try { // try from 00c97f9c to 00c97fa7 has its CatchHandler @ 00c9836c */
  FUN_00c9b200(uVar6,&local_170,&local_e8);
                    /* try { // try from 00c97fbc to 00c97fc3 has its CatchHandler @ 00c98388 */
  uVar6 = (**(code **)(**(long **)(param_1 + 0x2b8) + 0x18))
                    (*(long **)(param_1 + 0x2b8),DAT_0146aea8,(undefined8 *)(param_1 + 0x2c8));
  local_e8 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
  local_180 = "cannot get configuration interface";
  local_178 = 0x22;
  local_e0 = 0x5b20000004c;
                    /* try { // try from 00c97fe8 to 00c97ff3 has its CatchHandler @ 00c98368 */
  FUN_00c9b200(uVar6,&local_180,&local_e8);
                    /* try { // try from 00c98014 to 00c9801b has its CatchHandler @ 00c983b8 */
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x7350) + 0x18))
            (&local_60,*(long *)(DAT_014693a0 + 0x130) + 0x7350);
  uVar8 = (uint)uStack_58;
  if (1 < (int)(uint)uStack_58) {
    uVar8 = 2;
  }
  uVar9 = (ulong)uVar8;
  if (uVar8 == 0) {
LAB_00c980a8:
    pcVar2 = &DAT_002cdcd4;
    if (1 < (int)(uint)uStack_58) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if ((uint)uStack_58 != 2) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 != '\0') goto LAB_00c980bc;
  }
  else {
    pbVar10 = local_60;
    pbVar11 = &DAT_00278081;
    do {
      uVar9 = uVar9 - 1;
      bVar4 = *pbVar10;
      bVar5 = *pbVar11;
      uVar8 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar8 = (uint)bVar4;
      }
      uVar12 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar12 = (uint)bVar5;
      }
      pcVar2 = &DAT_002cdcd4;
      if (uVar12 <= uVar8) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar8 != uVar12) {
        pcVar3 = pcVar2;
      }
    } while ((*pcVar3 == '\0') && (pbVar10 = pbVar10 + 1, pbVar11 = pbVar11 + 1, uVar9 != 0));
    if (*pcVar3 == '\0') goto LAB_00c980a8;
LAB_00c980bc:
    if (((uint)uStack_58 != 1) || (*local_60 != 0x31)) {
      local_184 = 3;
      goto LAB_00c980dc;
    }
  }
  local_184 = 4;
LAB_00c980dc:
  local_60 = (byte *)((long)&uStack_58 + 4);
  uStack_58 = 0;
                    /* try { // try from 00c980ec to 00c9811b has its CatchHandler @ 00c9837c */
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_e8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
               0x5c10000004c,&local_60,0,uVar6);
  FUN_0121c4d4(&local_60);
  pcVar2 = local_e8;
  if (local_e8 != (char *)0x0) {
    local_70 = (char *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    uStack_a8 = 0x28;
    local_b0 = "VoiceUnit: Setting the rec preset to %{}";
    uStack_88 = CONCAT44(uStack_a4,0x28);
    local_80 = (byte *)0x0;
    uStack_78 = 0;
    local_90 = "VoiceUnit: Setting the rec preset to %{}";
                    /* try { // try from 00c98158 to 00c981b7 has its CatchHandler @ 00c983a0 */
    FUN_0117da1c(&local_70,&local_80,&local_b0,&local_90);
    pcVar2 = pcVar2 + 0x40;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(pcVar2,&local_a0);
    uStack_58 = CONCAT44(uStack_74,uStack_78);
    uVar8 = -local_184;
    if (-1 < (int)local_184) {
      uVar8 = local_184;
    }
    local_60 = local_80;
    FUN_0117e344(pcVar2,uVar8,local_184 >> 0x1f,4,&local_60);
    FUN_0117dc58(pcVar2,&local_b0);
  }
  FUN_0109275c(&local_e8);
  puVar7 = *(undefined8 **)(param_1 + 0x2c8);
                    /* try { // try from 00c981cc to 00c981df has its CatchHandler @ 00c983b8 */
  uVar6 = (**(code **)*puVar7)(puVar7,"androidRecordingPreset",&local_184,4);
  local_e8 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
  local_198 = "cannot configure recorder";
  local_190 = 0x19;
  local_e0 = 0x5c50000004c;
                    /* try { // try from 00c98204 to 00c9820f has its CatchHandler @ 00c98364 */
  FUN_00c9b200(uVar6,&local_198,&local_e8);
                    /* try { // try from 00c9821c to 00c98223 has its CatchHandler @ 00c983b8 */
  uVar6 = (*(code *)**(undefined8 **)*puVar1)((undefined8 *)*puVar1,0);
  local_e8 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
  local_1a8 = "cannot realize recorder";
  local_1a0 = 0x17;
  local_e0 = 0x5c80000004c;
                    /* try { // try from 00c98248 to 00c98253 has its CatchHandler @ 00c98360 */
  FUN_00c9b200(uVar6,&local_1a8,&local_e8);
                    /* try { // try from 00c9826c to 00c9826f has its CatchHandler @ 00c983b8 */
  uVar6 = (**(code **)(**(long **)(param_1 + 0x2b8) + 0x18))
                    (*(long **)(param_1 + 0x2b8),DAT_0146aec0,param_1 + 0x2c0);
  local_e8 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
  local_1b8 = "cannot get record interface";
  local_1b0 = 0x1b;
  local_e0 = 0x5cc0000004c;
                    /* try { // try from 00c98294 to 00c9829f has its CatchHandler @ 00c9835c */
  FUN_00c9b200(uVar6,&local_1b8,&local_e8);
                    /* try { // try from 00c982b4 to 00c982b7 has its CatchHandler @ 00c983b8 */
  uVar6 = (**(code **)(**(long **)(param_1 + 0x2b8) + 0x18))
                    (*(long **)(param_1 + 0x2b8),DAT_0146aeb0,param_1 + 0x2d0);
  local_e8 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
  local_1c8 = "cannot get buffer queue interface";
  local_1c0 = 0x21;
  local_e0 = 0x5d00000004c;
                    /* try { // try from 00c982dc to 00c982e7 has its CatchHandler @ 00c98358 */
  FUN_00c9b200(uVar6,&local_1c8,&local_e8);
                    /* try { // try from 00c982f4 to 00c98303 has its CatchHandler @ 00c983b8 */
  uVar6 = (**(code **)(**(long **)(param_1 + 0x2d0) + 0x18))
                    (*(long **)(param_1 + 0x2d0),&LAB_00c9e684,param_1);
  local_e8 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
  local_1d8 = "cannot register callback";
  local_1d0 = 0x18;
  local_e0 = 0x5d70000004c;
                    /* try { // try from 00c98328 to 00c98333 has its CatchHandler @ 00c98354 */
  FUN_00c9b200(uVar6,&local_1d8,&local_e8);
  return;
}

