// rea decompile_all
// name: FUN_00d11090
// address: 0xd11090
// body: available
// range: 0xd11090-0xd121bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd121b8 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00d11090(long *param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  pthread_mutex_t *__mutex;
  uint uVar2;
  int aiVar3 [2];
  int iVar4;
  undefined8 uVar5;
  __pthread_internal_list *__s;
  undefined4 *puVar6;
  void *pvVar7;
  long lVar8;
  undefined4 uVar9;
  char acVar10 [8];
  long *plVar11;
  undefined4 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined **local_3d0;
  int aiStack_3c8 [8];
  undefined4 uStack_3a8;
  int iStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 local_394;
  undefined1 local_390 [40];
  long lStack_368;
  undefined *puStack_360;
  long local_358;
  pthread_mutex_t pStack_350;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  char *local_2d0;
  undefined4 local_2c8;
  pthread_mutex_t local_2c0;
  undefined1 auStack_298 [8];
  undefined1 auStack_290 [8];
  undefined1 auStack_288 [8];
  undefined4 local_280;
  undefined1 auStack_27c [52];
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  pthread_mutex_t *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  pthread_mutex_t *local_d0;
  undefined8 uStack_c8;
  char *local_c0 [2];
  char local_b0 [8];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int local_a0 [2];
  undefined8 uStack_98;
  pthread_mutex_t *local_90;
  int iStack_88;
  undefined4 uStack_84;
  
  plVar11 = param_1 + 1;
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_2c0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x7bf00000036,
               plVar11,0,uVar5);
  uVar5 = local_2c0._0_8_;
  if ((undefined **)local_2c0.__align != (undefined **)0x0) {
    local_3d0 = (undefined **)0x0;
    aiStack_3c8._0_8_ = aiStack_3c8._0_8_ & 0xffffffff00000000;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98._0_4_ = 3;
    uStack_98._4_4_ = uStack_d4;
    local_90 = (pthread_mutex_t *)0x0;
    iStack_88 = 0;
    local_a0 = (int  [2])&DAT_0029b1fb;
                    /* try { // try from 00d11124 to 00d11187 has its CatchHandler @ 00d12328 */
    FUN_0117da1c((pthread_mutex_t *)&local_3d0,&local_90,&local_e0,
                 ((pthread_mutex_t *)local_c0)->__size + 0x20);
    ppuVar1 = (undefined **)(uVar5 + 0x40);
    _uStack_a8 = aiStack_3c8._0_8_;
    local_b0 = (char  [8])local_3d0;
    FUN_0117db64(ppuVar1,((pthread_mutex_t *)local_c0)->__size + 0x10);
    uStack_c8._0_4_ = iStack_88;
    uStack_c8._4_4_ = uStack_84;
    local_c0[1]._0_4_ = 0x2b;
    local_c0[0] = "Rtp::Private::NetworkZrtp::startKeyExchange";
    local_d0 = local_90;
    FUN_0117d7a0(ppuVar1,(pthread_mutex_t *)local_c0,&local_d0);
    FUN_0117dc58(ppuVar1,&local_e0);
    uVar2 = *(uint *)((long)param_1 + 0x324);
    if (uVar2 < 5) {
      local_a0 = (int  [2])(&PTR_s_Unspecified_013e5f90)[(int)uVar2];
      uVar9 = *(undefined4 *)(&DAT_002d7e40 + (long)(int)uVar2 * 4);
    }
    else {
      uVar9 = 3;
      local_a0 = (int  [2])&DAT_002873af;
    }
    uStack_98 = (undefined **)CONCAT44(uStack_98._4_4_,uVar9);
    local_90 = (pthread_mutex_t *)&DAT_0029b1fb;
    iStack_88 = 3;
    aiStack_3c8[0] = 4;
    local_3d0 = (undefined **)&DAT_00276a73;
                    /* try { // try from 00d111e4 to 00d111f7 has its CatchHandler @ 00d1229c */
    uVar5 = FUN_008bcf9c(&local_2c0,(pthread_mutex_t *)&local_3d0,&local_90,
                         ((pthread_mutex_t *)local_c0)->__size + 0x20);
    uVar2 = *(uint *)(param_1 + 0x65);
    if (uVar2 < 7) {
      local_b0 = (char  [8])(&PTR_s_Unspecified_013e5fb8)[(int)uVar2];
      uVar9 = *(undefined4 *)(&DAT_002d7e54 + (long)(int)uVar2 * 4);
    }
    else {
      uVar9 = 3;
      local_b0 = (char  [8])&DAT_002873af;
    }
    uStack_a8._0_1_ = (char)uVar9;
    uStack_a8._1_1_ = (char)((uint)uVar9 >> 8);
    uStack_a8._2_1_ = (char)((uint)uVar9 >> 0x10);
    uStack_a8._3_1_ = (char)((uint)uVar9 >> 0x18);
    local_90 = (pthread_mutex_t *)&DAT_0029b1fb;
    iStack_88 = 3;
    aiStack_3c8[0] = 6;
    local_3d0 = (undefined **)0x2bb1ea;
                    /* try { // try from 00d11254 to 00d11263 has its CatchHandler @ 00d12298 */
    uVar5 = FUN_008bcf9c(uVar5,(pthread_mutex_t *)&local_3d0,&local_90,
                         ((pthread_mutex_t *)local_c0)->__size + 0x10);
    uVar2 = *(uint *)((long)param_1 + 0x32c);
    if (uVar2 < 5) {
      local_c0[0] = (&PTR_s_Unspecified_013e5ff0)[(int)uVar2];
      local_c0[1]._0_4_ = *(undefined4 *)(&DAT_002d7e70 + (long)(int)uVar2 * 4);
    }
    else {
      local_c0[1]._0_4_ = 3;
      local_c0[0] = &DAT_002873af;
    }
    local_90 = (pthread_mutex_t *)&DAT_0029b1fb;
    iStack_88 = 3;
    aiStack_3c8[0] = 0xe;
    local_3d0 = (undefined **)0x2b4d4c;
                    /* try { // try from 00d112c0 to 00d112cf has its CatchHandler @ 00d12294 */
    uVar5 = FUN_008bcf9c(uVar5,(pthread_mutex_t *)&local_3d0,&local_90,(pthread_mutex_t *)local_c0);
    uVar2 = *(uint *)(param_1 + 0x66);
    if (uVar2 < 8) {
      local_d0 = (pthread_mutex_t *)(&PTR_s_Unspecified_013e6018)[(int)uVar2];
      uVar9 = *(undefined4 *)(&DAT_002d14fc + (long)(int)uVar2 * 4);
    }
    else {
      uVar9 = 3;
      local_d0 = (pthread_mutex_t *)&DAT_002873af;
    }
    uStack_c8 = CONCAT44(uStack_c8._4_4_,uVar9);
    local_90 = (pthread_mutex_t *)&DAT_0029b1fb;
    iStack_88 = 3;
    aiStack_3c8[0] = 0xd;
    local_3d0 = (undefined **)0x28bd08;
                    /* try { // try from 00d1132c to 00d1133b has its CatchHandler @ 00d12290 */
    uVar5 = FUN_008bcf9c(uVar5,(pthread_mutex_t *)&local_3d0,&local_90,&local_d0);
    uVar2 = *(uint *)((long)param_1 + 0x334);
    if (uVar2 < 3) {
      local_e0 = (&PTR_s_Unspecified_013e6058)[(int)uVar2];
      uStack_d8 = *(undefined4 *)(&DAT_002d7e84 + (long)(int)uVar2 * 4);
    }
    else {
      uStack_d8 = 3;
      local_e0 = &DAT_002873af;
    }
    local_90 = (pthread_mutex_t *)&DAT_0029b1fb;
    iStack_88 = 3;
    aiStack_3c8[0] = 0xd;
    local_3d0 = (undefined **)0x2a00e6;
                    /* try { // try from 00d11398 to 00d113a7 has its CatchHandler @ 00d1228c */
    FUN_008bcf9c(uVar5,(pthread_mutex_t *)&local_3d0,&local_90,&local_e0);
  }
  FUN_0109275c(&local_2c0);
  lVar13 = *(long *)(*param_1 + 8);
  __mutex = (pthread_mutex_t *)(lVar13 + 0x28);
  local_90 = __mutex;
  iVar4 = pthread_mutex_lock(__mutex);
  local_3d0 = (undefined **)0x2a2684;
  aiStack_3c8[0] = 0x43;
  aiStack_3c8[1] = 0x176;
  if (iVar4 != 0) {
    local_a0[0] = iVar4;
    auVar15 = FUN_009e9458(((pthread_mutex_t *)local_c0)->__size + 0x20);
    local_2c0.__data.__owner = 0x31;
    local_2c0.__align = 0x2c0422;
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar15._0_8_,auVar15._8_8_,&local_2c0,(pthread_mutex_t *)&local_3d0);
  }
                    /* try { // try from 00d113e8 to 00d113eb has its CatchHandler @ 00d122f4 */
  FUN_00d06bc0(lVar13 + 0x130);
  *(undefined8 *)(lVar13 + 0x134) = 0x200000001;
  lVar8 = param_1[0xf6];
  *(int *)(lVar13 + 0x168) = (int)param_1[0xf7];
  *(long *)(lVar13 + 0x160) = lVar8;
                    /* try { // try from 00d1140c to 00d11413 has its CatchHandler @ 00d122f0 */
  pthread_mutex_unlock(__mutex);
  FUN_00d0bd18(param_1,2);
  if ((int)param_1[0x66] == 6) {
    if (*(char *)((long)param_1 + 0x44) == '\0') {
      FUN_00d13950(param_1,param_1 + 0x99,*(uint *)((long)param_1 + 0x3ec) >> 2 & 1,
                   (*(uint *)((long)param_1 + 0x3ec) & 0x18) == 0x18);
    }
    else {
      FUN_00d13874();
    }
    local_2c0.__data.__owner = 0x10;
    local_2c0.__align = (long)(param_1 + 0x97);
    FUN_0120228c(&local_2c0);
    local_90 = (pthread_mutex_t *)&local_3d0;
    local_2c0.__align = (long)(param_1 + 0x2c);
    pStack_350.__align = 0;
    lStack_368 = 0;
    local_390._32_8_ = (__pthread_internal_list *)0x0;
    local_358 = 0;
    puStack_360 = (undefined *)0x0;
    local_390._8_8_ = 0;
    local_390._0_8_ = 0;
    local_390._24_8_ = (__pthread_internal_list *)0x0;
    local_390._16_8_ = 0;
    uStack_3a8 = 0;
    iStack_3a4 = 0;
    aiStack_3c8._24_8_ = (__pthread_internal_list *)0x0;
    uStack_398 = 0;
    local_394 = 0;
    uStack_3a0 = 0;
    uStack_39c = 0;
    aiStack_3c8._0_8_ = 0;
    local_3d0 = (undefined **)0x0;
    aiStack_3c8._16_8_ = (__pthread_internal_list *)0x0;
    aiStack_3c8._8_8_ = 0;
    iStack_88 = 0x20;
    local_2c0.__data.__owner = 0x20;
    FUN_0070e68c(&local_90,&local_2c0);
    uStack_3a8 = *(undefined4 *)((long)param_1 + 0x1dc);
    local_394 = *(undefined4 *)((long)param_1 + 0x334);
    local_358 = param_1[0x98];
    puStack_360 = (undefined *)param_1[0x97];
    local_a0 = (int  [2])((ulong)local_a0 & 0xffffffff00000000);
    aiStack_3c8._24_8_ = *(undefined8 *)((long)param_1 + 0x1d4);
    uVar14 = *(ulong *)((long)param_1 + 0x324);
    uStack_39c = (undefined4)*(undefined8 *)((long)param_1 + 0x32c);
    uStack_398 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x32c) >> 0x20);
    iStack_3a4 = (int)uVar14;
    uStack_3a0 = (undefined4)(uVar14 >> 0x20);
    uStack_98 = (undefined **)0x0;
    if (*(char *)((long)param_1 + 0x44) == '\0') {
      local_90 = (pthread_mutex_t *)param_1[0x9a];
      iStack_88 = (int)param_1[0x99];
                    /* try { // try from 00d11b1c to 00d11b27 has its CatchHandler @ 00d12240 */
      FUN_00d1c8fc(((pthread_mutex_t *)local_c0)->__size + 0x10,uVar14 & 0xffffffff,&local_90);
      acVar10 = local_b0;
      local_2c0.__data.__owner = 4;
      local_2c0.__align = (long)&DAT_002bdff3;
                    /* try { // try from 00d11b48 to 00d11b67 has its CatchHandler @ 00d1222c */
      (**(code **)(*(long *)local_b0 + 0x10))(local_b0,&local_2c0);
      (**(code **)(*(long *)acVar10 + 0x18))(acVar10,((pthread_mutex_t *)local_c0)->__size + 0x20);
    }
    else {
      local_90 = (pthread_mutex_t *)local_c0;
      local_c0[0] = (char *)CONCAT44(local_c0[0]._4_4_,0x68737250);
      iStack_88 = 4;
                    /* try { // try from 00d11abc to 00d11ac7 has its CatchHandler @ 00d12240 */
      FUN_00d1c8fc(((pthread_mutex_t *)local_c0)->__size + 0x10,uVar14 & 0xffffffff,&local_90);
      acVar10 = local_b0;
      local_2c0.__align = param_1[0x9a];
      local_2c0.__data.__owner = (int)param_1[0x99];
                    /* try { // try from 00d11ae4 to 00d11b03 has its CatchHandler @ 00d12264 */
      (**(code **)(*(long *)local_b0 + 0x10))(local_b0,&local_2c0);
      (**(code **)(*(long *)acVar10 + 0x18))(acVar10,((pthread_mutex_t *)local_c0)->__size + 0x20);
    }
    (**(code **)(*(long *)acVar10 + 8))(acVar10);
    local_90 = &pStack_350;
    iStack_88 = 8;
    local_2c0.__align = (long)uStack_98;
    local_2c0.__data.__owner = local_a0[0];
    FUN_0070e68c(&local_90,&local_2c0);
    param_1[0x6c] = local_358;
    param_1[0x6b] = (long)puStack_360;
                    /* try { // try from 00d11bbc to 00d11bc3 has its CatchHandler @ 00d12238 */
    uVar5 = operator_new(0x40);
    *(undefined4 *)uVar5 = 2;
    lVar13 = param_1[0x1c];
    *(undefined8 *)(uVar5 + 0x10) = 0;
    *(undefined8 *)(uVar5 + 0x18) = 0;
    *(int *)(uVar5 + 0x20) = (int)lVar13;
    *(undefined8 *)(uVar5 + 0x24) = 0x4b000000096;
    *(undefined8 *)(uVar5 + 8) = 0;
    local_2c0.__align = (long)&PTR_FUN_013e5d48;
    *(undefined1 **)(uVar5 + 0x30) = &LAB_00d0e500;
    *(undefined8 *)(uVar5 + 0x38) = 0;
    local_b0 = (char  [8])uVar5;
    FUN_0108d52c((char *)((long)&local_2c0.__data + 8U));
    iStack_88 = 0x20;
    uStack_1d0 = 0;
    local_1d8 = 0;
    uStack_1e0 = 0;
    local_1e8 = 0;
    uStack_1f0 = 0;
    local_1f8 = 0;
    uStack_200 = 0;
    local_208 = 0;
    uStack_210 = 0;
    local_218 = 0;
    uStack_220 = 0;
    local_228 = 0;
    uStack_230 = 0;
    local_238 = 0;
    uStack_240 = 0;
    local_248 = 0;
    local_90 = (pthread_mutex_t *)(param_1 + 0x28);
    FUN_00d22f14((char *)((long)&local_2c0.__data + 8U),&local_90);
    lVar13 = param_1[0x14];
    *(int *)(param_1 + 0x14) = (int)lVar13 + 1;
                    /* try { // try from 00d11c70 to 00d11c7f has its CatchHandler @ 00d122a0 */
    FUN_00d135cc((undefined8 *)(uVar5 + 8),(int)lVar13,
                 *(undefined4 *)(*(long *)(*param_1 + 8) + 0x10),(pthread_mutex_t *)&local_3d0,
                 &local_2c0);
    local_90 = (pthread_mutex_t *)(*(long *)(uVar5 + 8) + 0xc);
    iStack_88 = *(int *)(uVar5 + 0x10) + -0x10;
                    /* try { // try from 00d11c9c to 00d11ca3 has its CatchHandler @ 00d12234 */
    FUN_0070e558(param_1 + 0x20,&local_90);
    iVar4 = (int)param_1[0x16];
    local_b0 = (char  [8])0x0;
    if (iVar4 == *(int *)((long)param_1 + 0xb4)) {
      local_f0 = uVar5;
                    /* try { // try from 00d11cc0 to 00d11ccf has its CatchHandler @ 00d121f8 */
      FUN_00d245c0(param_1 + 0x15,(long)iVar4,0,uVar5,1);
    }
    else {
      *(undefined8 *)(param_1[0x15] + (long)iVar4 * 8) = uVar5;
      *(int *)(param_1 + 0x16) = iVar4 + 1;
    }
    local_f0 = 0xffffffffffffffff;
                    /* try { // try from 00d11cec to 00d11cf7 has its CatchHandler @ 00d122a0 */
    FUN_00d0acec(param_1,9);
  }
  else {
    if ((int)param_1[0x66] == 7) {
      local_90 = (pthread_mutex_t *)&local_3d0;
      local_2c0.__align = (long)(param_1 + 0x2c);
      pStack_350.__align = 0;
      lStack_368 = 0;
      local_390._32_8_ = (__pthread_internal_list *)0x0;
      local_358 = 0;
      puStack_360 = (undefined *)0x0;
      local_390[8] = '\0';
      local_390[9] = '\0';
      local_390[10] = '\0';
      local_390[0xb] = '\0';
      local_390[0xc] = '\0';
      local_390[0xd] = '\0';
      local_390[0xe] = '\0';
      local_390[0xf] = '\0';
      local_390._0_8_ = 0;
      local_390._24_8_ = (__pthread_internal_list *)0x0;
      local_390[0x10] = '\0';
      local_390[0x11] = '\0';
      local_390[0x12] = '\0';
      local_390[0x13] = '\0';
      local_390[0x14] = '\0';
      local_390[0x15] = '\0';
      local_390[0x16] = '\0';
      local_390[0x17] = '\0';
      uStack_3a8 = 0;
      iStack_3a4 = 0;
      aiStack_3c8._24_8_ = (__pthread_internal_list *)0x0;
      uStack_398 = 0;
      local_394 = 0;
      uStack_3a0 = 0;
      uStack_39c = 0;
      aiStack_3c8._0_8_ = 0;
      local_3d0 = (undefined **)0x0;
      aiStack_3c8._16_8_ = (__pthread_internal_list *)0x0;
      aiStack_3c8._8_8_ = 0;
      iStack_88 = 0x20;
      local_2c0.__data.__owner = 0x20;
      FUN_0070e68c(&local_90,&local_2c0);
      uStack_3a8 = *(undefined4 *)((long)param_1 + 0x1dc);
      local_394 = *(undefined4 *)((long)param_1 + 0x334);
      aiStack_3c8._24_8_ = *(undefined8 *)((long)param_1 + 0x1d4);
      uStack_39c = (undefined4)*(undefined8 *)((long)param_1 + 0x32c);
      uStack_398 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x32c) >> 0x20);
      iStack_3a4 = (int)*(undefined8 *)((long)param_1 + 0x324);
      uStack_3a0 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x324) >> 0x20);
      local_2c0.__data.__owner = 0x10;
                    /* try { // try from 00d114ac to 00d114b3 has its CatchHandler @ 00d1225c */
      local_2c0.__align = (long)((long)&(((pthread_mutex_t *)local_390)->__data).__list + 8);
      FUN_0120228c(&local_2c0);
      param_1[0x6c] = lStack_368;
      param_1[0x6b] = local_390._32_8_;
                    /* try { // try from 00d114c0 to 00d114c7 has its CatchHandler @ 00d12254 */
      uVar5 = operator_new(0x40);
      *(undefined4 *)&((__pthread_internal_list *)uVar5)->__prev = 2;
      lVar13 = param_1[0x1c];
      ((__pthread_internal_list *)(uVar5 + 0x10))->__prev = (__pthread_internal_list *)0x0;
      ((__pthread_internal_list *)(uVar5 + 0x10))->__next = (__pthread_internal_list *)0x0;
      *(int *)&((__pthread_internal_list *)(uVar5 + 0x20))->__prev = (int)lVar13;
      *(undefined8 *)((long)&((__pthread_internal_list *)(uVar5 + 0x20))->__prev + 4) =
           0x4b000000096;
      ((__pthread_internal_list *)uVar5)->__next = (__pthread_internal_list *)0x0;
      ((__pthread_internal_list *)(uVar5 + 0x30))->__prev = (__pthread_internal_list *)&LAB_00d0e500
      ;
      ((__pthread_internal_list *)(uVar5 + 0x30))->__next = (__pthread_internal_list *)0x0;
      local_2c0.__align = (long)&PTR_FUN_013e5d48;
      local_a0 = (int  [2])uVar5;
      FUN_0108d52c((char *)((long)&local_2c0.__data + 8U));
      iStack_88 = 0x20;
      uStack_1d0 = 0;
      local_1d8 = 0;
      uStack_1e0 = 0;
      local_1e8 = 0;
      uStack_1f0 = 0;
      local_1f8 = 0;
      uStack_200 = 0;
      local_208 = 0;
      uStack_210 = 0;
      local_218 = 0;
      uStack_220 = 0;
      local_228 = 0;
      uStack_230 = 0;
      local_238 = 0;
      uStack_240 = 0;
      local_248 = 0;
      local_90 = (pthread_mutex_t *)(param_1 + 0x28);
      FUN_00d22f14((char *)((long)&local_2c0.__data + 8U),&local_90);
      lVar13 = param_1[0x14];
      *(int *)(param_1 + 0x14) = (int)lVar13 + 1;
                    /* try { // try from 00d11578 to 00d11587 has its CatchHandler @ 00d122c0 */
      FUN_00d135cc(&((__pthread_internal_list *)uVar5)->__next,(int)lVar13,
                   *(undefined4 *)(*(long *)(*param_1 + 8) + 0x10),(pthread_mutex_t *)&local_3d0,
                   &local_2c0);
      local_90 = (pthread_mutex_t *)((long)&((__pthread_internal_list *)uVar5)->__next->__next + 4);
      iStack_88 = *(int *)&((__pthread_internal_list *)(uVar5 + 0x10))->__prev + -0x10;
                    /* try { // try from 00d115a4 to 00d115ab has its CatchHandler @ 00d12250 */
      FUN_0070e558(param_1 + 0x20,&local_90);
      iVar4 = (int)param_1[0x16];
      local_a0 = (int  [2])0x0;
      if (iVar4 == *(int *)((long)param_1 + 0xb4)) {
        local_e8 = uVar5;
                    /* try { // try from 00d115c8 to 00d115d7 has its CatchHandler @ 00d1221c */
        FUN_00d245c0(param_1 + 0x15,(long)iVar4,0,uVar5,1);
      }
      else {
        *(undefined8 *)(param_1[0x15] + (long)iVar4 * 8) = uVar5;
        *(int *)(param_1 + 0x16) = iVar4 + 1;
      }
      local_e8 = 0xffffffffffffffff;
                    /* try { // try from 00d11994 to 00d1199f has its CatchHandler @ 00d122c0 */
      FUN_00d0acec(param_1,9);
      local_2c0.__align = (long)&PTR_FUN_013e5d48;
      uStack_240 = 0;
      local_248 = 0;
      uStack_230 = 0;
      local_238 = 0;
      uStack_220 = 0;
      local_228 = 0;
      uStack_210 = 0;
      local_218 = 0;
      uStack_200 = 0;
      local_208 = 0;
      uStack_1f0 = 0;
      local_1f8 = 0;
      uStack_1e0 = 0;
      local_1e8 = 0;
      uStack_1d0 = 0;
      local_1d8 = 0;
      FUN_0108d610((char *)((long)&local_2c0.__data + 8));
      aiVar3 = local_a0;
      if (local_a0 == (int  [2])0x0) {
        return;
      }
      iVar4 = *(int *)((long)&((__pthread_internal_list *)((long)local_a0 + 0x10))->__prev + 4);
      *(undefined4 *)&((__pthread_internal_list *)((long)local_a0 + 0x10))->__prev = 0;
      __s = *(__pthread_internal_list **)((long)local_a0 + 8);
      if (iVar4 != 0) {
        memset(__s,0,(long)iVar4);
        __s = *(__pthread_internal_list **)((long)aiVar3 + 8);
      }
      if (__s != (__pthread_internal_list *)0x0) {
        operator_delete__(__s);
      }
      operator_delete((void *)aiVar3);
      return;
    }
    lVar13 = param_1[0x10];
    FUN_0132b14c(&local_f8,param_2);
                    /* try { // try from 00d11618 to 00d11643 has its CatchHandler @ 00d122e8 */
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_2c0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x88700000036,
                 plVar11,0,uVar5);
    uVar5 = local_2c0._0_8_;
    if ((undefined **)local_2c0.__align != (undefined **)0x0) {
      local_3d0 = (undefined **)0x0;
      aiStack_3c8._0_8_ = aiStack_3c8._0_8_ & 0xffffffff00000000;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = (undefined **)CONCAT44(uStack_d4,3);
      local_90 = (pthread_mutex_t *)0x0;
      iStack_88 = 0;
      local_a0 = (int  [2])&DAT_0029b1fb;
                    /* try { // try from 00d11678 to 00d11767 has its CatchHandler @ 00d12308 */
      FUN_0117da1c((pthread_mutex_t *)&local_3d0,&local_90,&local_e0,
                   ((pthread_mutex_t *)local_c0)->__size + 0x20);
      ppuVar1 = (undefined **)(uVar5 + 0x40);
      _uStack_a8 = aiStack_3c8._0_8_;
      local_b0 = (char  [8])local_3d0;
      FUN_0117db64(ppuVar1,((pthread_mutex_t *)local_c0)->__size + 0x10);
      uStack_c8 = CONCAT44(uStack_84,iStack_88);
      local_c0[1]._0_4_ = 0x2b;
      local_c0[0] = "Rtp::Private::NetworkZrtp::startKeyExchange";
      local_d0 = local_90;
      FUN_0117d7a0(ppuVar1,(pthread_mutex_t *)local_c0,&local_d0);
      FUN_0117dc58(ppuVar1,&local_e0);
      uVar5 = local_2c0._0_8_;
      local_e0 = &DAT_0029b1fb;
      local_3d0 = (undefined **)0x0;
      aiStack_3c8._0_8_ = aiStack_3c8._0_8_ & 0xffffffff00000000;
      uStack_d8 = 3;
      uStack_98 = (undefined **)CONCAT44(uStack_d4,3);
      local_90 = (pthread_mutex_t *)0x0;
      iStack_88 = 0;
      local_a0 = (int  [2])&DAT_0029b1fb;
      FUN_0117da1c((pthread_mutex_t *)&local_3d0,&local_90,&local_e0,
                   ((pthread_mutex_t *)local_c0)->__size + 0x20);
      ppuVar1 = (undefined **)(uVar5 + 0x40);
      _uStack_a8 = aiStack_3c8._0_8_;
      local_b0 = (char  [8])local_3d0;
      FUN_0117db64(ppuVar1,((pthread_mutex_t *)local_c0)->__size + 0x10);
      uStack_c8 = CONCAT44(uStack_84,iStack_88);
      local_c0[1]._0_4_ = 0x27;
      local_c0[0] = "\nCalculating private & public values...";
      local_d0 = local_90;
      FUN_0117d7a0(ppuVar1,(pthread_mutex_t *)local_c0,&local_d0);
      FUN_0117dc58(ppuVar1,&local_e0);
    }
    FUN_0109275c(&local_2c0);
                    /* try { // try from 00d11780 to 00d11787 has its CatchHandler @ 00d1224c */
    FUN_00d13a2c(param_1 + 0x9b,(void *)((long)param_1 + 0x51a),(int)param_1[0x66],
                 (int)param_1[0x65]);
                    /* try { // try from 00d11788 to 00d117b3 has its CatchHandler @ 00d122e4 */
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_2c0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x88f00000036,
                 plVar11,0,uVar5);
    uVar5 = local_2c0._0_8_;
    if ((undefined **)local_2c0.__align != (undefined **)0x0) {
      local_3d0 = (undefined **)0x0;
      aiStack_3c8._0_8_ = aiStack_3c8._0_8_ & 0xffffffff00000000;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = (undefined **)CONCAT44(uStack_d4,3);
      local_90 = (pthread_mutex_t *)0x0;
      iStack_88 = 0;
      local_a0 = (int  [2])&DAT_0029b1fb;
                    /* try { // try from 00d117e8 to 00d118d7 has its CatchHandler @ 00d12304 */
      FUN_0117da1c((pthread_mutex_t *)&local_3d0,&local_90,&local_e0,
                   ((pthread_mutex_t *)local_c0)->__size + 0x20);
      ppuVar1 = (undefined **)(uVar5 + 0x40);
      _uStack_a8 = aiStack_3c8._0_8_;
      local_b0 = (char  [8])local_3d0;
      FUN_0117db64(ppuVar1,((pthread_mutex_t *)local_c0)->__size + 0x10);
      uStack_c8 = CONCAT44(uStack_84,iStack_88);
      local_c0[1]._0_4_ = 0x2b;
      local_c0[0] = "Rtp::Private::NetworkZrtp::startKeyExchange";
      local_d0 = local_90;
      FUN_0117d7a0(ppuVar1,(pthread_mutex_t *)local_c0,&local_d0);
      FUN_0117dc58(ppuVar1,&local_e0);
      local_e0 = &DAT_0029b1fb;
      local_3d0 = (undefined **)0x0;
      aiStack_3c8._0_8_ = aiStack_3c8._0_8_ & 0xffffffff00000000;
      uStack_d8 = 3;
      uStack_98 = (undefined **)CONCAT44(uStack_d4,3);
      local_90 = (pthread_mutex_t *)0x0;
      iStack_88 = 0;
      local_a0 = (int  [2])&DAT_0029b1fb;
      FUN_0117da1c((pthread_mutex_t *)&local_3d0,&local_90,&local_e0,
                   ((pthread_mutex_t *)local_c0)->__size + 0x20);
      ppuVar1 = (undefined **)(local_2c0.__align + 0x40);
      _uStack_a8 = aiStack_3c8._0_8_;
      local_b0 = (char  [8])local_3d0;
      FUN_0117db64(ppuVar1,((pthread_mutex_t *)local_c0)->__size + 0x10);
      uStack_c8 = CONCAT44(uStack_84,iStack_88);
      local_c0[1]._0_4_ = 0x2e;
      local_c0[0] = "\nFinished calculating private & public values.";
      local_d0 = local_90;
      FUN_0117d7a0(ppuVar1,(pthread_mutex_t *)local_c0,&local_d0);
      FUN_0117dc58(ppuVar1,&local_e0);
    }
    FUN_0109275c(&local_2c0);
                    /* try { // try from 00d118e4 to 00d118e7 has its CatchHandler @ 00d12248 */
    pthread_mutex_lock(local_f8);
    if ((int)lVar13 != (int)param_1[0x10]) {
      return;
    }
    iVar4 = (int)param_1[0x14];
    local_90 = &local_2c0;
    iStack_88 = 0x20;
    *(int *)(param_1 + 0x14) = iVar4 + 2;
    aiStack_3c8[0] = 0x20;
    local_3d0 = (undefined **)(param_1 + 0x28);
    FUN_0070e68c(&local_90,(pthread_mutex_t *)&local_3d0);
    local_2d0 = "Initiator";
    local_2c8 = 9;
                    /* try { // try from 00d11950 to 00d1195b has its CatchHandler @ 00d12208 */
    FUN_00d14d68(param_1,(char *)((long)&local_2c0.__data + 0x20),auStack_298,auStack_290,
                 auStack_288,&local_2d0,param_1 + 0x30);
    uVar2 = (int)param_1[0x66] - 1;
    if (uVar2 < 5) {
      local_280 = *(undefined4 *)(&DAT_002d7ed4 + (long)(int)uVar2 * 4);
    }
    else {
      local_280 = 0;
    }
    memcpy(auStack_27c,(void *)((long)param_1 + 0x51a),0x180);
                    /* try { // try from 00d11d24 to 00d11d2b has its CatchHandler @ 00d121f4 */
    puVar6 = operator_new(0x40);
    puVar12 = (undefined4 *)param_1[0x94];
    lVar13 = param_1[0x1c];
    *(undefined8 *)(puVar6 + 4) = 0;
    *(undefined8 *)(puVar6 + 6) = 0;
    *(undefined8 *)(puVar6 + 2) = 0;
    *puVar6 = 4;
    puVar6[8] = (int)lVar13;
    *(undefined8 *)(puVar6 + 9) = 0x4b000000096;
    *(undefined8 *)(puVar6 + 0xc) = 0;
    *(undefined8 *)(puVar6 + 0xe) = 0;
    param_1[0x94] = (long)puVar6;
    if ((puVar12 != puVar6) && (puVar12 != (undefined4 *)0x0)) {
      puVar12[4] = 0;
      pvVar7 = *(void **)(puVar12 + 2);
      if (puVar12[5] != 0) {
        memset(pvVar7,0,(long)(int)puVar12[5]);
        pvVar7 = *(void **)(puVar12 + 2);
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
      operator_delete(puVar12);
      puVar6 = (undefined4 *)param_1[0x94];
    }
    *(undefined1 **)(puVar6 + 0xc) = &LAB_00d0e500;
    *(undefined8 *)(puVar6 + 0xe) = 0;
    local_3d0 = &PTR_FUN_013e5d48;
    FUN_0108d52c(aiStack_3c8);
    iStack_88 = 0x20;
    uStack_2e0 = 0;
    local_2e8 = 0;
    uStack_2f0 = 0;
    local_2f8 = 0;
    uStack_300 = 0;
    local_308 = 0;
    uStack_310 = 0;
    local_318 = 0;
    uStack_320 = 0;
    local_328 = 0;
    pStack_350.__data.__list.__next = (__pthread_internal_list *)0x0;
    pStack_350.__data.__list.__prev = (__pthread_internal_list *)0x0;
    pStack_350.__size[0x10] = '\0';
    pStack_350.__size[0x11] = '\0';
    pStack_350.__size[0x12] = '\0';
    pStack_350.__size[0x13] = '\0';
    pStack_350.__size[0x14] = '\0';
    pStack_350.__size[0x15] = '\0';
    pStack_350.__size[0x16] = '\0';
    pStack_350.__size[0x17] = '\0';
    pStack_350.__size[8] = '\0';
    pStack_350.__size[9] = '\0';
    pStack_350.__size[10] = '\0';
    pStack_350.__size[0xb] = '\0';
    pStack_350.__size[0xc] = '\0';
    pStack_350.__size[0xd] = '\0';
    pStack_350.__size[0xe] = '\0';
    pStack_350.__size[0xf] = '\0';
    pStack_350.__align = 0;
    local_358 = 0;
    local_90 = (pthread_mutex_t *)(param_1 + 0x24);
    FUN_00d22f14(aiStack_3c8,&local_90);
                    /* try { // try from 00d11e20 to 00d11e2f has its CatchHandler @ 00d121e4 */
    FUN_00d150a8(param_1[0x94] + 8,iVar4 + 1,*(undefined4 *)(*(long *)(*param_1 + 8) + 0x10),
                 &local_2c0,(pthread_mutex_t *)&local_3d0);
    local_3d0 = &PTR_FUN_013e5d48;
    pStack_350.__align = 0;
    local_358 = 0;
    pStack_350.__size[0x10] = '\0';
    pStack_350.__size[0x11] = '\0';
    pStack_350.__size[0x12] = '\0';
    pStack_350.__size[0x13] = '\0';
    pStack_350.__size[0x14] = '\0';
    pStack_350.__size[0x15] = '\0';
    pStack_350.__size[0x16] = '\0';
    pStack_350.__size[0x17] = '\0';
    pStack_350.__size[8] = '\0';
    pStack_350.__size[9] = '\0';
    pStack_350.__size[10] = '\0';
    pStack_350.__size[0xb] = '\0';
    pStack_350.__size[0xc] = '\0';
    pStack_350.__size[0xd] = '\0';
    pStack_350.__size[0xe] = '\0';
    pStack_350.__size[0xf] = '\0';
    pStack_350.__data.__list.__next = (__pthread_internal_list *)0x0;
    pStack_350.__data.__list.__prev = (__pthread_internal_list *)0x0;
    uStack_320 = 0;
    local_328 = 0;
    uStack_310 = 0;
    local_318 = 0;
    uStack_300 = 0;
    local_308 = 0;
    uStack_2f0 = 0;
    local_2f8 = 0;
    uStack_2e0 = 0;
    local_2e8 = 0;
    FUN_0108d610(aiStack_3c8);
    local_2c0.__align = (long)(param_1 + 0x2c);
    pStack_350.__align = 0;
    lStack_368 = 0;
    local_390._32_8_ = (__pthread_internal_list *)0x0;
    local_358 = 0;
    puStack_360 = (undefined *)0x0;
    local_390._8_8_ = 0;
    local_390._0_8_ = 0;
    local_390._24_8_ = (__pthread_internal_list *)0x0;
    local_390._16_8_ = 0;
    uStack_3a8 = 0;
    iStack_3a4 = 0;
    aiStack_3c8._24_8_ = (__pthread_internal_list *)0x0;
    uStack_398 = 0;
    local_394 = 0;
    uStack_3a0 = 0;
    uStack_39c = 0;
    aiStack_3c8._0_8_ = 0;
    local_3d0 = (undefined **)0x0;
    aiStack_3c8._16_8_ = (__pthread_internal_list *)0x0;
    aiStack_3c8._8_8_ = 0;
    iStack_88 = 0x20;
    local_2c0.__data.__owner = 0x20;
    local_90 = (pthread_mutex_t *)&local_3d0;
    FUN_0070e68c(&local_90,&local_2c0);
    uStack_3a8 = *(undefined4 *)((long)param_1 + 0x1dc);
    local_a0 = (int  [2])((ulong)local_a0 & 0xffffffff00000000);
    uStack_98 = (undefined **)0x0;
    aiStack_3c8._24_8_ = *(undefined8 *)((long)param_1 + 0x1d4);
    local_394 = *(undefined4 *)((long)param_1 + 0x334);
    iStack_3a4 = (int)*(undefined8 *)((long)param_1 + 0x324);
    uStack_39c = (undefined4)*(undefined8 *)((long)param_1 + 0x32c);
    uStack_398 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x32c) >> 0x20);
    uStack_3a0 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x324) >> 0x20);
    if (iStack_3a4 == 2) {
                    /* try { // try from 00d11ef4 to 00d11efb has its CatchHandler @ 00d121bc */
      plVar11 = operator_new(0xd8);
      *plVar11 = (long)&PTR_LAB_013e5df8;
      FUN_0108d820(plVar11 + 1);
    }
    else {
      plVar11 = (long *)0x0;
      if (iStack_3a4 == 1) {
                    /* try { // try from 00d11ed4 to 00d11edb has its CatchHandler @ 00d121c4 */
        plVar11 = operator_new(0x78);
        *plVar11 = (long)&PTR_LAB_013e5d80;
        FUN_0108d52c(plVar11 + 1);
      }
    }
    local_2c0.__align = *(long *)(param_1[0x94] + 8) + 0xc;
    local_2c0.__data.__owner = *(int *)(param_1[0x94] + 0x10) + -0x10;
                    /* try { // try from 00d11f34 to 00d11f77 has its CatchHandler @ 00d12274 */
    (**(code **)(*plVar11 + 0x10))(plVar11,&local_2c0);
    local_2c0.__align = param_1[0xde];
    local_2c0.__data.__owner = (int)param_1[0xdf];
    (**(code **)(*plVar11 + 0x10))(plVar11,&local_2c0);
    (**(code **)(*plVar11 + 0x18))(plVar11,((pthread_mutex_t *)local_c0)->__size + 0x20);
    local_90 = (pthread_mutex_t *)local_390;
    iStack_88 = 0x20;
    local_2c0.__align = (long)uStack_98;
    local_2c0.__data.__owner = local_a0[0];
    FUN_0070e68c(&local_90,&local_2c0);
    (**(code **)(*plVar11 + 8))(plVar11);
    param_1[0x68] = local_390._8_8_;
    param_1[0x67] = local_390._0_8_;
    param_1[0x6a] = local_390._24_8_;
    param_1[0x69] = local_390._16_8_;
                    /* try { // try from 00d11fc8 to 00d11fcf has its CatchHandler @ 00d121dc */
    uVar5 = operator_new(0x40);
    lVar13 = param_1[0x1c];
    *(undefined8 *)(uVar5 + 0x10) = 0;
    *(undefined8 *)(uVar5 + 0x18) = 0;
    *(undefined4 *)uVar5 = 2;
    *(int *)(uVar5 + 0x20) = (int)lVar13;
    *(undefined8 *)(uVar5 + 0x24) = 0x4b000000096;
    *(undefined1 **)(uVar5 + 0x30) = &LAB_00d0e500;
    *(undefined8 *)(uVar5 + 0x38) = 0;
    *(undefined8 *)(uVar5 + 8) = 0;
    local_2c0.__align = (long)&PTR_FUN_013e5d48;
    local_b0 = (char  [8])uVar5;
    FUN_0108d52c((char *)((long)&local_2c0.__data + 8U));
    iStack_88 = 0x20;
    uStack_1d0 = 0;
    local_1d8 = 0;
    uStack_1e0 = 0;
    local_1e8 = 0;
    uStack_1f0 = 0;
    local_1f8 = 0;
    uStack_200 = 0;
    local_208 = 0;
    uStack_210 = 0;
    local_218 = 0;
    uStack_220 = 0;
    local_228 = 0;
    uStack_230 = 0;
    local_238 = 0;
    uStack_240 = 0;
    local_248 = 0;
    local_90 = (pthread_mutex_t *)(param_1 + 0x28);
    FUN_00d22f14((char *)((long)&local_2c0.__data + 8U),&local_90);
                    /* try { // try from 00d1205c to 00d1206f has its CatchHandler @ 00d12230 */
    FUN_00d135cc((undefined8 *)(uVar5 + 8),iVar4,*(undefined4 *)(*(long *)(*param_1 + 8) + 0x10),
                 (pthread_mutex_t *)&local_3d0,&local_2c0);
    local_90 = (pthread_mutex_t *)(*(long *)(uVar5 + 8) + 0xc);
    iStack_88 = *(int *)(uVar5 + 0x10) + -0x10;
                    /* try { // try from 00d1208c to 00d12093 has its CatchHandler @ 00d121d8 */
    FUN_0070e558(param_1 + 0x20,&local_90);
    iVar4 = (int)param_1[0x16];
    local_b0 = (char  [8])0x0;
    if (iVar4 == *(int *)((long)param_1 + 0xb4)) {
                    /* try { // try from 00d120b0 to 00d120bf has its CatchHandler @ 00d121cc */
      FUN_00d245c0(param_1 + 0x15,(long)iVar4,0,uVar5,1);
    }
    else {
      *(undefined8 *)(param_1[0x15] + (long)iVar4 * 8) = uVar5;
      *(int *)(param_1 + 0x16) = iVar4 + 1;
    }
                    /* try { // try from 00d120dc to 00d120e7 has its CatchHandler @ 00d12230 */
    FUN_00d0acec(param_1,6);
  }
  local_2c0.__align = (long)&PTR_FUN_013e5d48;
  uStack_240 = 0;
  local_248 = 0;
  uStack_230 = 0;
  local_238 = 0;
  uStack_220 = 0;
  local_228 = 0;
  uStack_210 = 0;
  local_218 = 0;
  uStack_200 = 0;
  local_208 = 0;
  uStack_1f0 = 0;
  local_1f8 = 0;
  uStack_1e0 = 0;
  local_1e8 = 0;
  uStack_1d0 = 0;
  local_1d8 = 0;
  FUN_0108d610((char *)((long)&local_2c0.__data + 8));
  acVar10 = local_b0;
  if (local_b0 != (char  [8])0x0) {
    *(undefined4 *)((long)local_b0 + 0x10) = 0;
    pvVar7 = *(void **)((long)local_b0 + 8);
    if (*(int *)((long)local_b0 + 0x14) != 0) {
      memset(pvVar7,0,(long)*(int *)((long)local_b0 + 0x14));
      pvVar7 = *(void **)((long)acVar10 + 8);
    }
    if (pvVar7 != (void *)0x0) {
      operator_delete__(pvVar7);
    }
    operator_delete((void *)acVar10);
  }
  if (local_a0[0] != 0) {
    memset(uStack_98,0,(long)local_a0[0]);
  }
  local_a0[0] = 0x7fffffff;
  if (uStack_98 != (undefined **)0x0) {
    operator_delete__(uStack_98);
  }
  return;
}

