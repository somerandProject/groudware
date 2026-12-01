// rea decompile_all
// name: FUN_00bbee74
// address: 0xbbee74
// body: available
// range: 0xbbee74-0xbbf503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00bbee74(long param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  void *pvVar14;
  long *plVar15;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined **local_360;
  long lStack_358;
  undefined1 *local_350;
  undefined8 uStack_348;
  undefined4 local_340;
  undefined3 uStack_33c;
  undefined ***local_338;
  int local_330;
  undefined4 uStack_32c;
  undefined4 local_328;
  int local_324;
  undefined2 uStack_320;
  undefined2 uStack_31e;
  undefined4 uStack_31c;
  undefined2 local_318;
  undefined6 uStack_316;
  undefined8 local_310;
  undefined4 local_308;
  char *local_300;
  undefined4 local_2f8;
  char *local_2f0;
  undefined8 uStack_2e8;
  undefined4 *local_2e0;
  undefined4 local_2d8;
  char *local_2d0;
  undefined4 local_2c8;
  ulong local_2c0;
  int local_2b8;
  char *local_2b0;
  undefined4 local_2a8;
  char *local_2a0;
  undefined4 local_298;
  char *local_290;
  undefined4 local_288;
  undefined4 *local_280;
  undefined4 local_278;
  char *local_270;
  undefined4 local_268;
  long *local_260;
  undefined1 auStack_258 [168];
  undefined1 auStack_1b0 [216];
  undefined4 local_d8 [4];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 local_a8;
  undefined4 local_98 [2];
  undefined1 local_90 [16];
  undefined1 auStack_80 [16];
  void *local_70;
  undefined8 local_68;
  
  if ((*(int *)(param_1 + 0x20) == 0) || (*(long *)(param_1 + 0x10) != 0)) {
    uVar5 = 0;
  }
  else {
    plVar15 = (long *)**(undefined8 **)(param_1 + 0x18);
    if (plVar15 != (long *)0x0) {
      *(int *)((long)plVar15 + 0xa4) = *(int *)((long)plVar15 + 0xa4) + 1;
    }
    auStack_258._0_8_ = 9;
    local_260 = (long *)0x26f9de;
                    /* try { // try from 00bbef00 to 00bbef3b has its CatchHandler @ 00bbf64c */
    iVar4 = FUN_006b734c(plVar15 + 0xe,&local_260);
    puVar1 = &DAT_0145a300;
    if (iVar4 != (int)plVar15[0xf]) {
      puVar1 = (undefined4 *)(plVar15[0xe] + (long)iVar4 * 0x28 + 0x10);
    }
    FUN_0096b43c(auStack_80,puVar1);
                    /* try { // try from 00bbef54 to 00bbef5b has its CatchHandler @ 00bbf630 */
    local_90 = (**(code **)(**(long **)(DAT_014693a0 + 0x750) + 0x38))
                         (*(long **)(DAT_014693a0 + 0x750),auStack_80);
    if (local_90._0_4_ == 0) {
                    /* try { // try from 00bbf0bc to 00bbf0cb has its CatchHandler @ 00bbf5d8 */
      (**(code **)(**(long **)(DAT_014693a0 + 0x750) + 0x28))
                (local_98,*(long **)(DAT_014693a0 + 0x750),auStack_80,0);
                    /* try { // try from 00bbf0cc to 00bbf0d3 has its CatchHandler @ 00bbf5d0 */
      puVar6 = operator_new(0x18);
      uVar3 = local_98[0];
      *puVar6 = &PTR_LAB_013bbf70;
      plVar11 = puVar6 + 1;
      *plVar11 = (long)&PTR_LAB_013bbfc0;
      local_98[0] = 0xffffffff;
      *(undefined4 *)(puVar6 + 2) = uVar3;
                    /* try { // try from 00bbf0fc to 00bbf103 has its CatchHandler @ 00bbf5c8 */
      pvVar7 = operator_new(0x608);
                    /* try { // try from 00bbf108 to 00bbf10f has its CatchHandler @ 00bbf5b8 */
      uVar8 = FUN_00bb8594();
      local_260 = (long *)(auStack_258 + 4);
      auStack_258._0_8_ = 0;
                    /* try { // try from 00bbf11c to 00bbf127 has its CatchHandler @ 00bbf5a8 */
      FUN_009b4bc4(pvVar7,uVar8,&local_260);
      pvVar14 = *(void **)(param_1 + 0x10);
      *(void **)(param_1 + 0x10) = pvVar7;
      if ((pvVar14 != pvVar7) && (pvVar14 != (void *)0x0)) {
        FUN_010ebbbc(pvVar14);
        operator_delete(pvVar14);
      }
      FUN_0121c4d4(&local_260);
                    /* try { // try from 00bbf154 to 00bbf15f has its CatchHandler @ 00bbf5a0 */
      FUN_009b3da8(&local_260);
                    /* try { // try from 00bbf164 to 00bbf167 has its CatchHandler @ 00bbf590 */
      FUN_009b3f14(local_d8);
      local_a8 = 0;
      local_d8[0] = 5;
      local_270 = "User-Agent";
      local_268 = 10;
                    /* try { // try from 00bbf188 to 00bbf18f has its CatchHandler @ 00bbf58c */
      FUN_00bb8950(&local_330);
      local_280 = &DAT_002bc31a;
      if ((undefined4 *)CONCAT44(uStack_32c,local_330) != (undefined4 *)0x0) {
        local_280 = (undefined4 *)CONCAT44(uStack_32c,local_330);
      }
      local_278 = local_328;
                    /* try { // try from 00bbf1b8 to 00bbf1c7 has its CatchHandler @ 00bbf57c */
      FUN_009b3934(auStack_1b0,&local_270,&local_280);
      FUN_0121c4d4(&local_330);
                    /* try { // try from 00bbf1d4 to 00bbf1db has its CatchHandler @ 00bbf600 */
      FUN_010ebf80(*(undefined8 *)(param_1 + 0x10),&local_260);
      local_290 = "Content-Type";
      local_288 = 0xc;
      local_2a0 = "audio/wav";
      local_298 = 9;
                    /* try { // try from 00bbf204 to 00bbf213 has its CatchHandler @ 00bbf578 */
      FUN_009b3934(auStack_1b0,&local_290,&local_2a0);
      local_2a8 = 0xe;
      local_2b0 = "Content-Length";
                    /* try { // try from 00bbf228 to 00bbf233 has its CatchHandler @ 00bbf574 */
      uVar8 = FUN_010817e0(local_90);
      local_324 = 0;
      uStack_320 = 0;
      uStack_32c = 0;
      local_328 = 0;
      uStack_31e = 0;
      uStack_31c = 0;
      local_318 = 0;
      local_330 = 1;
                    /* try { // try from 00bbf24c to 00bbf253 has its CatchHandler @ 00bbf570 */
      FUN_0104fa58(&local_330,uVar8);
      local_2c0 = (ulong)&local_330 | 4;
      local_2b8 = local_330 + -1;
                    /* try { // try from 00bbf268 to 00bbf277 has its CatchHandler @ 00bbf56c */
      FUN_009b3934(auStack_1b0,&local_2b0,&local_2c0);
      local_2d0 = "X-CallId";
      local_2c8 = 8;
      uStack_2e8 = 6;
      local_2f0 = "callId";
                    /* try { // try from 00bbf29c to 00bbf2fb has its CatchHandler @ 00bbf608 */
      iVar4 = FUN_006b734c(plVar15 + 0xe,&local_2f0);
      puVar1 = &DAT_0145a300;
      if (iVar4 != (int)plVar15[0xf]) {
        puVar1 = (undefined4 *)(plVar15[0xe] + (long)iVar4 * 0x28 + 0x10);
      }
      local_2d8 = puVar1[4];
      local_2e0 = &DAT_002bc31a;
      if (*(undefined4 **)(puVar1 + 2) != (undefined4 *)0x0) {
        local_2e0 = *(undefined4 **)(puVar1 + 2);
      }
      FUN_009b3934(auStack_1b0,&local_2d0,&local_2e0);
      local_2f8 = 0xb;
      local_300 = "X-Direction";
                    /* try { // try from 00bbf314 to 00bbf343 has its CatchHandler @ 00bbf604 */
      FUN_0097b684(&local_330,(int)plVar15[7]);
      local_308 = local_328;
      local_310 = CONCAT44(uStack_32c,local_330);
      local_330 = 0x2bc31a;
      uStack_32c = 0;
      local_328 = 0;
      FUN_009b3934(auStack_1b0,&local_300,&local_310);
                    /* try { // try from 00bbf348 to 00bbf34f has its CatchHandler @ 00bbf600 */
      FUN_010ebf80(*(undefined8 *)(param_1 + 0x10),&local_260);
      local_330 = 0;
      uStack_32c = 0;
      local_328 = 0;
      local_324 = 0;
      uVar12 = *(undefined8 *)(param_1 + 0x10);
      uStack_320 = SUB82(plVar11,0);
      uStack_31e = (undefined2)((ulong)plVar11 >> 0x10);
      uStack_31c = (undefined4)((ulong)plVar11 >> 0x20);
                    /* try { // try from 00bbf364 to 00bbf36b has its CatchHandler @ 00bbf534 */
      uVar8 = (**(code **)(*plVar11 + 0x20))(plVar11);
      local_318 = (undefined2)uVar8;
      uStack_316 = (undefined6)((ulong)uVar8 >> 0x10);
      local_360 = &PTR_LAB_013dc998;
      local_338 = &local_360;
      local_340 = 0;
      uStack_33c = 0;
      local_350 = &LAB_00bbf668;
      uStack_348 = 0;
      local_370 = 0;
      uStack_368 = 0;
                    /* try { // try from 00bbf39c to 00bbf3b3 has its CatchHandler @ 00bbf514 */
      lStack_358 = param_1;
      uVar5 = FUN_00a989d4(uVar12,param_1,&local_330,&local_360,&local_370);
      FUN_009673c4(&local_370);
      if (local_338 != (undefined ***)0x0) {
                    /* try { // try from 00bbf3d0 to 00bbf3d7 has its CatchHandler @ 00bbf508 */
        (*(code *)(*local_338)[3])(local_338,&local_360);
        local_338 = (undefined ***)0x0;
      }
      plVar11 = (long *)CONCAT44(uStack_31c,CONCAT22(uStack_31e,uStack_320));
      if (plVar11 != (long *)0x0) {
        (**(code **)(*plVar11 + 8))();
      }
      pvVar7 = (void *)CONCAT44(uStack_32c,local_330);
      local_328 = 0;
      uStack_320 = 0xffff;
      uStack_31e = 0xffff;
      uStack_31c = 0xffffffff;
      if (local_324 != 0) {
        memset(pvVar7,0,(long)local_324);
        pvVar7 = (void *)CONCAT44(uStack_32c,local_330);
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
      FUN_0121c4d4(auStack_b8);
      FUN_0121c4d4(auStack_c8);
      FUN_009b3aa8(&local_260);
                    /* try { // try from 00bbf43c to 00bbf43f has its CatchHandler @ 00bbf510 */
      FUN_012339fc(local_98[0]);
    }
    else {
      plVar11 = *(long **)(param_1 + 0x18);
      uVar5 = *(int *)(param_1 + 0x20) - 1;
      uVar13 = (ulong)uVar5;
      if (uVar5 == 0) {
        iVar4 = 0;
      }
      else {
        do {
          lVar9 = plVar11[1];
          if (lVar9 != 0) {
            *(int *)(lVar9 + 0xa4) = *(int *)(lVar9 + 0xa4) + 1;
          }
          plVar10 = (long *)*plVar11;
          *plVar11 = lVar9;
          if (plVar10 != (long *)0x0) {
            if ((int)plVar10[0x14] - 1U < 2) {
                    /* try { // try from 00bbefb8 to 00bbefbf has its CatchHandler @ 00bbf664 */
              FUN_0096ea60(plVar10);
            }
            iVar4 = *(int *)((long)plVar10 + 0xa4);
            iVar2 = iVar4 + -1;
            *(int *)((long)plVar10 + 0xa4) = iVar2;
            if (iVar2 == 0 || iVar4 < 1) {
              (**(code **)(*plVar10 + 8))(plVar10);
            }
          }
          uVar13 = uVar13 - 1;
          plVar11 = plVar11 + 1;
        } while (uVar13 != 0);
        plVar11 = *(long **)(param_1 + 0x18);
        iVar4 = *(int *)(param_1 + 0x20) + -1;
      }
      *(int *)(param_1 + 0x20) = iVar4;
      plVar11 = (long *)plVar11[iVar4];
      if (plVar11 != (long *)0x0) {
        if ((int)plVar11[0x14] - 1U < 2) {
                    /* try { // try from 00bbf00c to 00bbf013 has its CatchHandler @ 00bbf504 */
          FUN_0096ea60(plVar11);
        }
        iVar4 = *(int *)((long)plVar11 + 0xa4);
        iVar2 = iVar4 + -1;
        *(int *)((long)plVar11 + 0xa4) = iVar2;
        if (iVar2 == 0 || iVar4 < 1) {
          (**(code **)(*plVar11 + 8))(plVar11);
        }
      }
                    /* try { // try from 00bbf034 to 00bbf03b has its CatchHandler @ 00bbf5fc */
      plVar11 = operator_new(0x20);
      *plVar11 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar11 + 1);
      *plVar11 = (long)&PTR_LAB_013dc970;
      plVar11[1] = (long)
                   "/builds/master/acrobits/libsoftphone/shared/CallRecording/CallRecordingsUploaderAgent.cpp"
      ;
      plVar11[2] = 0x7b00000059;
      plVar11[3] = param_1;
                    /* try { // try from 00bbf078 to 00bbf08f has its CatchHandler @ 00bbf5dc */
      local_260 = plVar11;
      FUN_0130ac14(&local_260,0,0,param_1,0);
      if (local_260 != (long *)0x0) {
        (**(code **)(*local_260 + 8))();
      }
      uVar5 = 0;
    }
    if ((int)local_68 != 0) {
      iVar4 = (int)local_68 + -1;
      local_68 = CONCAT44(local_68._4_4_,iVar4);
      FUN_0121c4d4((void *)((long)local_70 + (long)iVar4 * 0x10));
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        lVar9 = (long)(int)local_68;
        local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
        local_68 = CONCAT44(local_68._4_4_,(int)(lVar9 + -1));
        FUN_0121c4d4((void *)((long)local_70 + (lVar9 + -1) * 0x10));
      }
    }
    if (local_68._4_4_ != 0) {
      memset(local_70,0,(long)local_68._4_4_ << 4);
    }
    if (local_70 != (void *)0x0) {
      operator_delete__(local_70);
    }
    local_70 = (void *)0xffffffffffffffff;
    local_68 = 0x3fffffff7fffffff;
    FUN_0121c4d4(auStack_80);
    if (plVar15 != (long *)0x0) {
      if ((int)plVar15[0x14] - 1U < 2) {
                    /* try { // try from 00bbf4d8 to 00bbf4df has its CatchHandler @ 00bbf50c */
        FUN_0096ea60(plVar15);
      }
      iVar4 = *(int *)((long)plVar15 + 0xa4);
      iVar2 = iVar4 + -1;
      *(int *)((long)plVar15 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar4 < 1) {
        (**(code **)(*plVar15 + 8))(plVar15);
      }
    }
  }
  return uVar5 & 1;
}

