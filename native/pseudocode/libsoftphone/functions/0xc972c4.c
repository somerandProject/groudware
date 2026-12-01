// rea decompile_all
// name: FUN_00c972c4
// address: 0xc972c4
// body: available
// range: 0xc972c4-0xc97a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00c972c4(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  undefined1 *puVar4;
  pthread_mutex_t *ppVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  char *__th;
  pthread_t __th_00;
  char *pcVar9;
  char *local_1e8;
  undefined4 local_1e0;
  char *local_1d8;
  undefined4 local_1d0;
  char *local_1c8;
  undefined4 local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  undefined4 local_194;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 *local_158;
  undefined8 uStack_150;
  undefined4 local_148 [2];
  undefined8 local_140;
  undefined8 *local_138;
  char **ppcStack_130;
  char *local_128;
  int iStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined8 local_108;
  pthread_mutex_t *local_100;
  undefined8 local_f8;
  pthread_mutex_t *local_d0;
  undefined8 *local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char *local_b0;
  ulong uStack_a8;
  pthread_mutex_t *local_a0;
  ulong uStack_98;
  pthread_mutex_t *local_90;
  ulong uStack_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  ulong uStack_68;
  pthread_mutex_t *local_60;
  undefined8 uStack_58;
  
  puVar1 = (undefined8 *)(param_1 + 0x1e8);
                    /* try { // try from 00c972e8 to 00c972f3 has its CatchHandler @ 00c97aec */
  FUN_00ca4f24(puVar1,0);
                    /* try { // try from 00c972f8 to 00c97307 has its CatchHandler @ 00c97ae0 */
  local_c8 = puVar1;
  FUN_0132b0e0(&local_d0,&DAT_0146ae78);
  local_128 = (char *)&uStack_11c;
  iStack_120 = 0;
  uStack_11c = 0;
                    /* try { // try from 00c97314 to 00c97343 has its CatchHandler @ 00c97afc */
  uVar7 = FUN_0108f990(0);
  FUN_01092bb8(&local_100,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
               0x4e00000004c,&local_128,0,uVar7);
  FUN_0121c4d4(&local_128);
  if (local_100 != (pthread_mutex_t *)0x0) {
    local_128 = (char *)0x0;
    iStack_120 = 0;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,3);
    local_b0 = "%{}";
    local_60 = (pthread_mutex_t *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_68 = uStack_a8;
    local_70 = "%{}";
                    /* try { // try from 00c97388 to 00c973eb has its CatchHandler @ 00c97b10 */
    FUN_0117da1c(&local_128,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_11c,iStack_120);
    lVar2 = (long)local_100 + 0x40;
    local_80 = local_128;
    FUN_0117db64(lVar2,&local_80);
    uStack_88 = CONCAT44(uStack_88._4_4_,0x1a);
    local_90 = (pthread_mutex_t *)0x27f6b6;
    uStack_98 = uStack_58;
    local_a0 = local_60;
    FUN_0117d7a0(lVar2,&local_90,&local_a0);
    FUN_0117dc58(lVar2,&local_b0);
    local_60 = (pthread_mutex_t *)&DAT_0029b1fb;
    iStack_120 = 0xc;
    local_128 = "samplingRate";
    uStack_58 = CONCAT44(uStack_58._4_4_,3);
                    /* try { // try from 00c97410 to 00c9741f has its CatchHandler @ 00c97aa8 */
    FUN_008e24ac(&local_100,&local_128,&local_60,param_1 + 0x178);
  }
  FUN_0109275c(&local_100);
  iStack_120 = *(int *)(param_1 + 0x178) * 1000;
  local_138 = &local_108;
  local_128 = (char *)0x100000002;
  local_108 = 0x4800007bd;
  local_148[0] = 4;
  local_140 = DAT_0146ae70;
  local_158 = local_148;
  uStack_114 = 0x200000004;
  uStack_11c = 0x10;
  uStack_118 = 0x10;
  local_168 = DAT_0146aea8;
  uStack_160 = DAT_0146aeb0;
  uStack_150 = 0;
  local_170 = 0x100000001;
                    /* try { // try from 00c974b0 to 00c974cb has its CatchHandler @ 00c97af8 */
  ppcStack_130 = &local_128;
  uVar7 = (**(code **)(*DAT_0146ae60 + 0x10))
                    (DAT_0146ae60,puVar1,&local_138,&local_158,2,&local_168,&local_170);
  local_100 = (pthread_mutex_t *)0x28865d;
  local_180 = "cannot create player";
  local_178 = 0x14;
  local_f8 = 0x5130000004c;
                    /* try { // try from 00c974f0 to 00c974fb has its CatchHandler @ 00c97adc */
  FUN_00c9b200(uVar7,&local_180,&local_100);
                    /* try { // try from 00c97510 to 00c97517 has its CatchHandler @ 00c97af8 */
  uVar7 = (**(code **)(**(long **)(param_1 + 0x1e8) + 0x18))
                    (*(long **)(param_1 + 0x1e8),DAT_0146aea8,(undefined8 *)(param_1 + 0x1f8));
  local_100 = (pthread_mutex_t *)0x28865d;
  local_190 = "cannot get configuration interface";
  local_188 = 0x22;
  local_f8 = 0x51a0000004c;
                    /* try { // try from 00c9753c to 00c97547 has its CatchHandler @ 00c97ad8 */
  FUN_00c9b200(uVar7,&local_190,&local_100);
  local_194 = 0;
  switch(*(undefined4 *)(*(long *)(DAT_014693a0 + 0x6b0) + 0x1f0)) {
  case 0:
    local_60 = (pthread_mutex_t *)((long)&uStack_58 + 4);
    uStack_58 = 0;
                    /* try { // try from 00c97594 to 00c975bf has its CatchHandler @ 00c97a5c */
    uVar7 = FUN_0108f990(0);
    FUN_01092c1c(&local_100,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x5220000004c,&local_60,0,uVar7);
    FUN_0121c4d4(&local_60);
    ppVar5 = local_100;
    if (local_100 != (pthread_mutex_t *)0x0) {
      local_60 = (pthread_mutex_t *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = "%{}";
                    /* try { // try from 00c975fc to 00c9765f has its CatchHandler @ 00c97a64 */
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      pcVar9 = (char *)((long)ppVar5 + 0x40);
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(pcVar9,&local_90);
      uStack_98 = CONCAT44(uStack_98._4_4_,0x12);
      local_a0 = (pthread_mutex_t *)0x26d720;
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(pcVar9,&local_a0,&local_b0);
      FUN_0117dc58(pcVar9,&local_c0);
    }
    FUN_0109275c(&local_100);
    break;
  case 2:
  case 4:
    local_194 = 3;
    break;
  case 3:
    local_194 = 2;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x1f8);
                    /* try { // try from 00c97680 to 00c97693 has its CatchHandler @ 00c97b24 */
  uVar7 = (**(code **)*puVar8)(puVar8,"androidPlaybackStreamType",&local_194,4);
  local_100 = (pthread_mutex_t *)0x28865d;
  local_1a8 = "cannot configure player";
  local_1a0 = 0x17;
  local_f8 = 0x5360000004c;
                    /* try { // try from 00c976b8 to 00c976c3 has its CatchHandler @ 00c97ad4 */
  FUN_00c9b200(uVar7,&local_1a8,&local_100);
                    /* try { // try from 00c976d0 to 00c976d7 has its CatchHandler @ 00c97b24 */
  uVar7 = (*(code *)**(undefined8 **)*puVar1)((undefined8 *)*puVar1,0);
  local_100 = (pthread_mutex_t *)0x28865d;
  local_1b8 = "cannot realize player";
  local_1b0 = 0x15;
  local_f8 = 0x5390000004c;
                    /* try { // try from 00c976fc to 00c97707 has its CatchHandler @ 00c97ad0 */
  FUN_00c9b200(uVar7,&local_1b8,&local_100);
                    /* try { // try from 00c97720 to 00c97723 has its CatchHandler @ 00c97b24 */
  uVar7 = (**(code **)(**(long **)(param_1 + 0x1e8) + 0x18))
                    (*(long **)(param_1 + 0x1e8),DAT_0146aeb8,param_1 + 0x1f0);
  local_100 = (pthread_mutex_t *)0x28865d;
  local_1c8 = "cannot get play interface";
  local_1c0 = 0x19;
  local_f8 = 0x53d0000004c;
                    /* try { // try from 00c97748 to 00c97753 has its CatchHandler @ 00c97acc */
  FUN_00c9b200(uVar7,&local_1c8,&local_100);
                    /* try { // try from 00c97768 to 00c9776b has its CatchHandler @ 00c97b24 */
  uVar7 = (**(code **)(**(long **)(param_1 + 0x1e8) + 0x18))
                    (*(long **)(param_1 + 0x1e8),DAT_0146aeb0,param_1 + 0x200);
  local_100 = (pthread_mutex_t *)0x28865d;
  local_1d8 = "cannot get buffer queue interface";
  local_1d0 = 0x21;
  local_f8 = 0x5410000004c;
                    /* try { // try from 00c97790 to 00c9779b has its CatchHandler @ 00c97ac8 */
  FUN_00c9b200(uVar7,&local_1d8,&local_100);
  local_70 = "player->useBuffering: %{}\n";
  uStack_68 = CONCAT44(uStack_68._4_4_,0x1a);
                    /* try { // try from 00c977b4 to 00c977c3 has its CatchHandler @ 00c97ac4 */
  FUN_008e2144(&local_60,&local_70,(char *)(param_1 + 0x248));
  local_100 = (pthread_mutex_t *)&DAT_002bc31a;
  if (local_60 != (pthread_mutex_t *)0x0) {
    local_100 = local_60;
  }
  local_f8 = CONCAT44(local_f8._4_4_,(undefined4)uStack_58);
                    /* try { // try from 00c977e4 to 00c977eb has its CatchHandler @ 00c97ab4 */
  FUN_00c30fe4(&local_100);
  FUN_0121c4d4(&local_60);
  puVar4 = &LAB_00c9e538;
  if (*(char *)(param_1 + 0x248) != '\0') {
    puVar4 = &LAB_00c9e0f0;
  }
                    /* try { // try from 00c9781c to 00c97823 has its CatchHandler @ 00c97b24 */
  uVar7 = (**(code **)(**(long **)(param_1 + 0x200) + 0x18))
                    (*(long **)(param_1 + 0x200),puVar4,param_1);
  local_100 = (pthread_mutex_t *)0x28865d;
  local_1e8 = "cannot register callback";
  local_1e0 = 0x18;
  local_f8 = 0x54b0000004c;
                    /* try { // try from 00c97848 to 00c97853 has its CatchHandler @ 00c97ab0 */
  FUN_00c9b200(uVar7,&local_1e8,&local_100);
  if (*(char *)(param_1 + 0x248) == '\0') {
    __th_00 = *(pthread_t *)(param_1 + 0x250);
    *(undefined8 *)(param_1 + 0x250) = 0;
    if (__th_00 != 0) {
                    /* try { // try from 00c979e0 to 00c979e3 has its CatchHandler @ 00c97b24 */
      pthread_detach(__th_00);
    }
                    /* try { // try from 00c979e8 to 00c979f3 has its CatchHandler @ 00c97a54 */
    FUN_0132afa8(&local_100,param_1 + 600);
                    /* try { // try from 00c979f4 to 00c979fb has its CatchHandler @ 00c97a3c */
    FUN_0132af40(param_1 + 600);
                    /* try { // try from 00c97a00 to 00c97a03 has its CatchHandler @ 00c97a38 */
    pthread_mutex_unlock(local_100);
  }
  else {
                    /* try { // try from 00c9785c to 00c97863 has its CatchHandler @ 00c97aa4 */
    local_100 = operator_new(0x10);
    local_100->__align = (long)&PTR_LAB_013e2ff8;
    *(long *)((long)local_100 + 8) = param_1;
                    /* try { // try from 00c97874 to 00c9787f has its CatchHandler @ 00c97a80 */
    FUN_0132bc68(&local_60,&local_100);
    if (local_100 != (pthread_mutex_t *)0x0) {
      (**(code **)(local_100->__align + 8))();
    }
                    /* try { // try from 00c97894 to 00c978af has its CatchHandler @ 00c97a6c */
    FUN_011816dc(&local_70,&local_60,"/builds/master/acrobits/ali/src/ali_process.h",0x860000002d);
    if (local_60 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00c978b8 to 00c978bb has its CatchHandler @ 00c97a58 */
      pthread_detach((pthread_t)local_60);
    }
    pcVar9 = local_70;
    local_70 = (char *)0x0;
    __th = *(char **)(param_1 + 0x250);
    *(char **)(param_1 + 0x250) = pcVar9;
    if ((__th != pcVar9) && (__th != (char *)0x0)) {
                    /* try { // try from 00c978d8 to 00c978db has its CatchHandler @ 00c97a2c */
      pthread_detach((pthread_t)__th);
      if (local_70 != (char *)0x0) {
                    /* try { // try from 00c978e4 to 00c978e7 has its CatchHandler @ 00c97a28 */
        pthread_detach((pthread_t)local_70);
      }
      pcVar9 = *(char **)(param_1 + 0x250);
    }
    if (pcVar9 == (char *)0x0) {
      local_60 = (pthread_mutex_t *)((long)&uStack_58 + 4);
      uStack_58 = 0;
                    /* try { // try from 00c978fc to 00c97927 has its CatchHandler @ 00c97a60 */
      uVar7 = FUN_0108f990(0);
      FUN_01092c1c(&local_100,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                   0x5520000004c,&local_60,0,uVar7);
      FUN_0121c4d4(&local_60);
      ppVar5 = local_100;
      if (local_100 != (pthread_mutex_t *)0x0) {
        local_60 = (pthread_mutex_t *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (char *)0x0;
        uStack_68 = uStack_68 & 0xffffffff00000000;
        local_80 = "%{}";
                    /* try { // try from 00c97964 to 00c979c7 has its CatchHandler @ 00c97a68 */
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        plVar3 = (long *)((long)ppVar5 + 0x40);
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(plVar3,&local_90);
        uStack_98 = CONCAT44(uStack_98._4_4_,0x1e);
        local_a0 = (pthread_mutex_t *)0x2ca30f;
        uStack_a8 = uStack_68;
        local_b0 = local_70;
        FUN_0117d7a0(plVar3,&local_a0,&local_b0);
        FUN_0117dc58(plVar3,&local_c0);
      }
      FUN_0109275c(&local_100);
    }
  }
                    /* try { // try from 00c97a08 to 00c97a0b has its CatchHandler @ 00c97aac */
  iVar6 = pthread_mutex_unlock(local_d0);
  return iVar6;
}

