// rea decompile_all
// name: FUN_00c0a398
// address: 0xc0a398
// body: available
// range: 0xc0a398-0xc0ad13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c0a398(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,
                 undefined8 param_5,undefined4 param_6)

{
  int iVar1;
  char *pcVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined ***pppuVar6;
  void *pvVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *local_1e8;
  void *local_1e0;
  void *local_1d8;
  undefined1 auStack_1d0 [16];
  void *local_1c0;
  undefined8 local_1b8;
  undefined1 *local_1b0;
  undefined4 local_1a8;
  undefined1 local_1a4 [4];
  void *local_1a0;
  undefined8 local_198;
  void *local_190;
  char *local_188;
  undefined8 local_180;
  undefined1 auStack_178 [16];
  void *local_168;
  undefined8 local_160;
  void *local_158;
  undefined **local_150;
  undefined8 *puStack_148;
  undefined1 *local_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined3 uStack_12c;
  undefined ***local_128;
  undefined **local_120;
  undefined8 *puStack_118;
  undefined1 *local_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined3 uStack_fc;
  undefined ***local_f8;
  undefined **local_f0;
  undefined8 *puStack_e8;
  code *local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined3 uStack_cc;
  undefined ***local_c8;
  undefined **local_c0;
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined3 uStack_9c;
  undefined ***local_98;
  char *local_90;
  int iStack_88;
  undefined4 uStack_84;
  
  param_1[0x10] = 0;
  *param_1 = &PTR_FUN_013de500;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined8 *)((long)param_1 + 0x47) = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined8 *)((long)param_1 + 0x77) = 0;
  *(undefined8 *)((long)param_1 + 0x6f) = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  plVar8 = param_1 + 0x13;
  param_1[0x14] = 0;
  *plVar8 = 0;
  uVar11 = param_4[1];
  uVar10 = *param_4;
  param_1[0x17] = param_5;
  *(undefined4 *)(param_1 + 0x18) = param_6;
  param_1[0x16] = uVar11;
  param_1[0x15] = uVar10;
                    /* try { // try from 00c0a424 to 00c0a437 has its CatchHandler @ 00c0ad64 */
  FUN_0121c350(param_1 + 0x19,param_3,0,0x7fffffff);
                    /* try { // try from 00c0a440 to 00c0a44b has its CatchHandler @ 00c0ad5c */
  FUN_0078413c(param_1 + 0x1b);
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x2b] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  FUN_0109b820(&local_90);
  pcVar2 = local_90;
  lVar9 = CONCAT44(uStack_84,iStack_88);
  uStack_9c = 0;
  uStack_a0 = 0;
  local_c0 = &PTR_LAB_013de6f0;
  local_98 = &local_c0;
  local_b0 = &LAB_00c0af68;
  local_a8 = 0;
  local_b8 = (undefined1  [8])param_1;
                    /* try { // try from 00c0a4b4 to 00c0a4bf has its CatchHandler @ 00c0ad38 */
  plVar3 = operator_new(0x48);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  plVar3[8] = 0;
  *plVar3 = (long)&PTR_LAB_013ccaa8;
  plVar3[6] = 0;
  plVar3[5] = 0;
  plVar3[4] = 0;
  plVar3[3] = 0;
  *(undefined8 *)((long)plVar3 + 0x37) = 0;
  if (local_98 != (undefined ***)0x0) {
                    /* try { // try from 00c0a50c to 00c0a50f has its CatchHandler @ 00c0ad14 */
    lVar4 = (*(code *)(*local_98)[2])();
    plVar3[8] = lVar4;
  }
  plVar5 = (long *)param_1[0x2b];
  param_1[0x2b] = plVar3;
  plVar3[2] = lVar9;
  plVar3[1] = (long)pcVar2;
  if ((plVar5 != plVar3) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  if (*(int *)(param_2 + 1) != 0) {
    iVar1 = *(int *)(param_2 + 1);
    do {
      iStack_88 = iVar1;
      local_90 = (char *)*param_2;
      local_c0 = (undefined **)(local_90 + 8);
      plVar3 = *(long **)local_90;
      local_b8._0_4_ = iStack_88 + -1;
      FUN_00bbba44(&local_90,&local_c0);
      local_d0 = 0;
      uStack_cc = 0;
      *(int *)(param_2 + 1) = *(int *)(param_2 + 1) + -1;
      pppuVar6 = (undefined ***)plVar3[0xc];
      local_f0 = &PTR_LAB_013de730;
      puStack_e8 = param_1;
      local_e0 = FUN_00c0b464;
      uStack_d8 = 0;
      local_c8 = &local_f0;
      if (pppuVar6 == &local_f0) {
LAB_00c0a68c:
                    /* try { // try from 00c0a694 to 00c0a69b has its CatchHandler @ 00c0ad74 */
        (*(code *)(*local_c8)[3])(local_c8,&local_f0);
        local_c8 = (undefined ***)0x0;
      }
      else if (pppuVar6 == (undefined ***)0x0) {
LAB_00c0a66c:
        lVar9 = (*(code *)(*local_c8)[1])(local_c8,plVar3 + 7);
        plVar3[0xc] = lVar9;
        if (local_c8 != (undefined ***)0x0) goto LAB_00c0a68c;
      }
      else {
                    /* try { // try from 00c0a648 to 00c0a67b has its CatchHandler @ 00c0ad98 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 7);
        plVar3[0xc] = 0;
        if (local_c8 != (undefined ***)0x0) goto LAB_00c0a66c;
      }
      local_120 = &PTR_LAB_013de770;
      puStack_118 = param_1;
      uStack_fc = 0;
      uStack_100 = 0;
      pppuVar6 = (undefined ***)plVar3[0x12];
      local_110 = &LAB_00c0b5ac;
      uStack_108 = 0;
      local_f8 = &local_120;
      if (pppuVar6 == &local_120) {
LAB_00c0a720:
                    /* try { // try from 00c0a728 to 00c0a72f has its CatchHandler @ 00c0ad70 */
        (*(code *)(*local_f8)[3])(local_f8,&local_120);
        local_f8 = (undefined ***)0x0;
      }
      else if (pppuVar6 == (undefined ***)0x0) {
LAB_00c0a700:
        lVar9 = (*(code *)(*local_f8)[1])(local_f8,plVar3 + 0xd);
        plVar3[0x12] = lVar9;
        if (local_f8 != (undefined ***)0x0) goto LAB_00c0a720;
      }
      else {
                    /* try { // try from 00c0a6e0 to 00c0a70f has its CatchHandler @ 00c0ad88 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0xd);
        plVar3[0x12] = 0;
        if (local_f8 != (undefined ***)0x0) goto LAB_00c0a700;
      }
      local_150 = &PTR_LAB_013de770;
      puStack_148 = param_1;
      uStack_12c = 0;
      uStack_130 = 0;
      pppuVar6 = (undefined ***)plVar3[0x18];
      local_140 = &LAB_00c0b5c8;
      uStack_138 = 0;
      local_128 = &local_150;
      if (pppuVar6 == &local_150) {
LAB_00c0a7b4:
                    /* try { // try from 00c0a7bc to 00c0a7c3 has its CatchHandler @ 00c0ad6c */
        (*(code *)(*local_128)[3])(local_128,&local_150);
        local_128 = (undefined ***)0x0;
      }
      else if (pppuVar6 == (undefined ***)0x0) {
LAB_00c0a794:
        lVar9 = (*(code *)(*local_128)[1])(local_128,plVar3 + 0x13);
        plVar3[0x18] = lVar9;
        if (local_128 != (undefined ***)0x0) goto LAB_00c0a7b4;
      }
      else {
                    /* try { // try from 00c0a774 to 00c0a7a3 has its CatchHandler @ 00c0ad78 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x13);
        plVar3[0x18] = 0;
        if (local_128 != (undefined ***)0x0) goto LAB_00c0a794;
      }
                    /* try { // try from 00c0a7c8 to 00c0a7db has its CatchHandler @ 00c0aec4 */
      FUN_0121c350(auStack_178,param_3,0,0x7fffffff);
                    /* try { // try from 00c0a7dc to 00c0a7e7 has its CatchHandler @ 00c0aebc */
      FUN_0078413c(&local_168,param_3 + 0x10);
      plVar5 = plVar3 + 0x1a;
      iStack_88 = (int)plVar3[0x1b];
      local_180 = 0;
      local_90 = "";
      if ((char *)*plVar5 != (char *)0x0) {
        local_90 = (char *)*plVar5;
      }
                    /* try { // try from 00c0a80c to 00c0a817 has its CatchHandler @ 00c0ae94 */
      local_188 = (char *)((long)&local_180 + 4);
      FUN_0121d03c(&local_188,&local_90);
      local_90 = "";
      if (local_188 != (char *)0x0) {
        local_90 = local_188;
      }
      iStack_88 = (undefined4)local_180;
                    /* try { // try from 00c0a830 to 00c0a83b has its CatchHandler @ 00c0ae90 */
      FUN_00963450(auStack_178,&local_90);
      local_b8 = (undefined1  [8])((ulong)local_b8 & 0xffffff0000000000);
      local_c0 = (undefined **)(local_b8 + 4);
      FUN_0121c688(&local_c0,auStack_178);
      local_a8 = local_160;
      local_b0 = local_168;
      local_168 = (void *)0x0;
      local_160 = 0;
      uVar10 = param_4[1];
                    /* try { // try from 00c0a870 to 00c0a877 has its CatchHandler @ 00c0ae78 */
      pvVar7 = operator_new(0x180);
                    /* try { // try from 00c0a87c to 00c0a887 has its CatchHandler @ 00c0ae68 */
      FUN_00c16144(pvVar7,&local_c0,uVar10);
      local_158 = pvVar7;
      if ((int)local_a8 != 0) {
        iVar1 = (int)local_a8 + -1;
        local_a8 = CONCAT44(local_a8._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_b0 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar9 = (long)(int)local_a8;
          local_a8._4_4_ = (int)((ulong)local_a8 >> 0x20);
          local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar9 + -1));
          FUN_0121c4d4((void *)((long)local_b0 + (lVar9 + -1) * 0x10));
        }
      }
      if (local_a8._4_4_ != 0) {
        memset(local_b0,0,(long)local_a8._4_4_ << 4);
      }
      if (local_b0 != (void *)0x0) {
        operator_delete__(local_b0);
      }
      local_b0 = (undefined1 *)0xffffffffffffffff;
      local_a8 = 0x3fffffff7fffffff;
      FUN_0121c4d4(&local_c0);
      FUN_0121c4d4(&local_188);
      if ((int)local_160 != 0) {
        iVar1 = (int)local_160 + -1;
        local_160 = CONCAT44(local_160._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_168 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar9 = (long)(int)local_160;
          local_160._4_4_ = (int)((ulong)local_160 >> 0x20);
          local_160 = CONCAT44(local_160._4_4_,(int)(lVar9 + -1));
          FUN_0121c4d4((void *)((long)local_168 + (lVar9 + -1) * 0x10));
        }
      }
      if (local_160._4_4_ != 0) {
        memset(local_168,0,(long)local_160._4_4_ << 4);
      }
      if (local_168 != (void *)0x0) {
        operator_delete__(local_168);
      }
      local_168 = (void *)0xffffffffffffffff;
      local_160 = 0x3fffffff7fffffff;
      FUN_0121c4d4(auStack_178);
                    /* try { // try from 00c0a97c to 00c0a98f has its CatchHandler @ 00c0ae60 */
      FUN_0121c350(auStack_1d0,param_3,0,0x7fffffff);
                    /* try { // try from 00c0a990 to 00c0a99b has its CatchHandler @ 00c0ae58 */
      FUN_0078413c(&local_1c0,param_3 + 0x10);
      iStack_88 = (int)plVar3[0x1b];
      local_90 = "";
      if ((char *)plVar3[0x1a] != (char *)0x0) {
        local_90 = (char *)plVar3[0x1a];
      }
      local_180 = 0;
                    /* try { // try from 00c0a9bc to 00c0a9c7 has its CatchHandler @ 00c0ae38 */
      local_188 = (char *)((long)&local_180 + 4);
      FUN_0121d03c(&local_188,&local_90);
      local_90 = "";
      if (local_188 != (char *)0x0) {
        local_90 = local_188;
      }
      iStack_88 = (undefined4)local_180;
                    /* try { // try from 00c0a9e0 to 00c0a9eb has its CatchHandler @ 00c0ae34 */
      FUN_00963450(auStack_1d0,&local_90);
      local_1a8 = 0;
      local_1a4[0] = 0;
      local_1b0 = local_1a4;
      FUN_0121c688(&local_1b0,auStack_1d0);
      local_198 = local_1b8;
      local_1a0 = local_1c0;
      local_1c0 = (void *)0x0;
      local_1b8 = 0;
      local_90 = "avatars";
      iStack_88 = 7;
                    /* try { // try from 00c0aa30 to 00c0aa3b has its CatchHandler @ 00c0ae1c */
      FUN_00963450(&local_1b0,&local_90);
      local_b8 = (undefined1  [8])((ulong)local_b8 & 0xffffff0000000000);
      local_c0 = (undefined **)(local_b8 + 4);
      FUN_0121c688(&local_c0,&local_1b0);
      local_a8 = local_198;
      local_b0 = local_1a0;
      local_1a0 = (void *)0x0;
      local_198 = 0;
                    /* try { // try from 00c0aa68 to 00c0aa6f has its CatchHandler @ 00c0ae04 */
      pvVar7 = operator_new(0x20);
                    /* try { // try from 00c0aa74 to 00c0aa7b has its CatchHandler @ 00c0adf4 */
      FUN_00c1e708(pvVar7,&local_c0);
      local_190 = pvVar7;
      if ((int)local_a8 != 0) {
        iVar1 = (int)local_a8 + -1;
        local_a8 = CONCAT44(local_a8._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_b0 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar9 = (long)(int)local_a8;
          local_a8._4_4_ = (int)((ulong)local_a8 >> 0x20);
          local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar9 + -1));
          FUN_0121c4d4((void *)((long)local_b0 + (lVar9 + -1) * 0x10));
        }
      }
      if (local_a8._4_4_ != 0) {
        memset(local_b0,0,(long)local_a8._4_4_ << 4);
      }
      if (local_b0 != (void *)0x0) {
        operator_delete__(local_b0);
      }
      local_b0 = (undefined1 *)0xffffffffffffffff;
      local_a8 = 0x3fffffff7fffffff;
      FUN_0121c4d4(&local_c0);
      if ((int)local_198 != 0) {
        iVar1 = (int)local_198 + -1;
        local_198 = CONCAT44(local_198._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_1a0 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar9 = (long)(int)local_198;
          local_198._4_4_ = (int)((ulong)local_198 >> 0x20);
          local_198 = CONCAT44(local_198._4_4_,(int)(lVar9 + -1));
          FUN_0121c4d4((void *)((long)local_1a0 + (lVar9 + -1) * 0x10));
        }
      }
      if (local_198._4_4_ != 0) {
        memset(local_1a0,0,(long)local_198._4_4_ << 4);
      }
      if (local_1a0 != (void *)0x0) {
        operator_delete__(local_1a0);
      }
      local_1a0 = (void *)0xffffffffffffffff;
      local_198 = 0x3fffffff7fffffff;
      FUN_0121c4d4(&local_1b0);
      FUN_0121c4d4(&local_188);
      if ((int)local_1b8 != 0) {
        iVar1 = (int)local_1b8 + -1;
        local_1b8 = CONCAT44(local_1b8._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_1c0 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar9 = (long)(int)local_1b8;
          local_1b8._4_4_ = (int)((ulong)local_1b8 >> 0x20);
          local_1b8 = CONCAT44(local_1b8._4_4_,(int)(lVar9 + -1));
          FUN_0121c4d4((void *)((long)local_1c0 + (lVar9 + -1) * 0x10));
        }
      }
      if (local_1b8._4_4_ != 0) {
        memset(local_1c0,0,(long)local_1b8._4_4_ << 4);
      }
      if (local_1c0 != (void *)0x0) {
        operator_delete__(local_1c0);
      }
      local_1c0 = (void *)0xffffffffffffffff;
      local_1b8 = 0x3fffffff7fffffff;
      FUN_0121c4d4(auStack_1d0);
      local_1d8 = local_158;
      local_158 = (void *)0x0;
                    /* try { // try from 00c0abf0 to 00c0abff has its CatchHandler @ 00c0ade4 */
      FUN_00c0b5e4(param_1 + 0x21,plVar5,&local_1d8);
      pvVar7 = local_1d8;
      if (local_1d8 != (void *)0x0) {
        FUN_00c125d4(local_1d8);
        operator_delete(pvVar7);
      }
      local_1e0 = local_190;
      local_190 = (void *)0x0;
      local_1d8 = (void *)0xffffffffffffffff;
                    /* try { // try from 00c0ac24 to 00c0ac33 has its CatchHandler @ 00c0add4 */
      FUN_00c0b830(param_1 + 0x23,plVar5,&local_1e0);
      pvVar7 = local_1e0;
      if (local_1e0 != (void *)0x0) {
        FUN_00c1e754(local_1e0);
        operator_delete(pvVar7);
      }
      iVar1 = *(int *)(param_1 + 0x14);
      local_1e0 = (void *)0xffffffffffffffff;
      if (iVar1 == *(int *)((long)param_1 + 0xa4)) {
                    /* try { // try from 00c0ac60 to 00c0ac93 has its CatchHandler @ 00c0aecc */
        FUN_008b2610(plVar8,(long)iVar1,0,plVar5,1);
      }
      else {
        FUN_0121c350(*plVar8 + (long)iVar1 * 0x10,plVar5,0,0x7fffffff);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      }
                    /* try { // try from 00c0aca4 to 00c0acb3 has its CatchHandler @ 00c0ada8 */
      local_1e8 = plVar3;
      FUN_00c0ba7c(param_1 + 0x11,plVar5,&local_1e8);
      if (local_1e8 != (long *)0x0) {
        (**(code **)(*local_1e8 + 8))();
      }
      local_1e8 = (long *)0xffffffffffffffff;
                    /* try { // try from 00c0accc to 00c0acdb has its CatchHandler @ 00c0aecc */
      FUN_00c0bc88(param_1,plVar3);
      iVar1 = *(int *)(param_2 + 1);
    } while (*(int *)(param_2 + 1) != 0);
  }
                    /* try { // try from 00c0ace4 to 00c0acef has its CatchHandler @ 00c0ad2c */
  FUN_01234f0c(param_1 + 0x19);
  return;
}

