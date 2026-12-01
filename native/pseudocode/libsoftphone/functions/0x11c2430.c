// rea decompile_all
// name: FUN_011c2430
// address: 0x11c2430
// body: available
// range: 0x11c2430-0x11c3b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_011c2430(long param_1,long param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined8 *puVar14;
  void *pvVar15;
  void *pvVar16;
  undefined8 uVar17;
  uint *puVar18;
  long lVar19;
  long *plVar20;
  ulong uVar21;
  void *local_140;
  undefined8 *local_138;
  long local_130;
  long lStack_128;
  undefined1 local_120;
  long alStack_11f [4];
  long alStack_ff [4];
  long alStack_df [6];
  undefined4 local_ac;
  void *local_a8;
  long local_a0;
  long *local_98;
  undefined8 *local_90;
  long *local_88;
  undefined4 local_80;
  long *local_78;
  undefined4 local_70;
  
  puVar18 = (uint *)(param_1 + 0xe0);
  uVar9 = *puVar18;
  cVar6 = FUN_011a1cdc(param_2,*param_3);
  if (cVar6 != '\x10') {
    iVar8 = 10;
    uVar9 = 2;
    goto LAB_011c3ae0;
  }
  if (uVar9 == 3) {
    puVar10 = operator_new(0x10);
    iVar8 = *param_3;
    uVar21 = param_2 + 0xbU & 0xfffffffffffffff8;
    *puVar10 = 0;
    puVar10[1] = 0;
    lVar19 = uVar21 + (long)iVar8 * 0x20;
    local_138 = *(undefined8 **)(lVar19 + 0x10);
    local_130 = CONCAT44(local_130._4_4_,*(undefined4 *)(lVar19 + 0x18));
                    /* try { // try from 011c2864 to 011c286b has its CatchHandler @ 011c409c */
    local_90 = puVar10;
    bVar7 = FUN_011c86cc(puVar10,&local_138);
    bVar7 = bVar7 & (int)local_130 == 0;
    if (bVar7 != 1) {
LAB_011c3660:
      *(undefined4 *)(puVar10 + 1) = 0;
      pvVar15 = (void *)*puVar10;
      if (*(int *)((long)puVar10 + 0xc) != 0) {
        memset(pvVar15,0,(long)*(int *)((long)puVar10 + 0xc));
        pvVar15 = (void *)*puVar10;
      }
      if (pvVar15 != (void *)0x0) {
        operator_delete__(pvVar15);
      }
      operator_delete(puVar10);
      goto joined_r0x011c368c;
    }
    local_140 = (void *)0x0;
    puVar12 = *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xc0);
    if (*(char *)(puVar12 + 5) != '\0') {
      puVar12 = (undefined8 *)*puVar12;
      uVar17 = *puVar12;
      *puVar12 = 0;
      FUN_011c888c(&local_140,uVar17);
    }
    local_120 = *(undefined1 *)(param_1 + 0xf0);
    lStack_128 = *(long *)(param_1 + 0xe8);
    local_130 = *(long *)puVar18;
    local_78 = (long *)(param_1 + 0xf1);
    local_90 = (undefined8 *)0x0;
    local_80 = 0x20;
    local_70 = 0x20;
    local_138 = puVar10;
    local_88 = alStack_11f;
    FUN_0070e68c(&local_88,&local_78);
    local_78 = (long *)(param_1 + 0x111);
    local_80 = 0x20;
    local_70 = 0x20;
    local_88 = alStack_ff;
    FUN_0070e68c(&local_88,&local_78);
    local_78 = (long *)(param_1 + 0x131);
    local_80 = 0x30;
    local_70 = 0x30;
    local_88 = alStack_df;
    FUN_0070e68c(&local_88,&local_78);
    local_a8 = local_140;
    local_140 = (void *)0x0;
    if (*(long *)(param_1 + 0xb8) == 0) {
                    /* try { // try from 011c32e0 to 011c32e7 has its CatchHandler @ 011c4060 */
      puVar14 = operator_new(0xc0);
      *(undefined8 *)((long)puVar14 + 0x83) = 0;
      *(undefined8 *)((long)puVar14 + 0x7b) = 0;
      puVar14[0xd] = 0;
      puVar14[0xc] = 0;
      puVar14[0xf] = 0;
      puVar14[0xe] = 0;
      puVar14[9] = 0;
      puVar14[8] = 0;
      puVar14[0xb] = 0;
      puVar14[10] = 0;
      puVar14[5] = 0;
      puVar14[4] = 0;
      puVar14[7] = 0;
      puVar14[6] = 0;
      puVar14[1] = 0;
      *puVar14 = 0;
      puVar14[3] = 0;
      puVar14[2] = 0;
      *(undefined1 *)((long)puVar14 + 0x8b) = 1;
                    /* try { // try from 011c3310 to 011c3313 has its CatchHandler @ 011c3d84 */
      FUN_0132b014((long)puVar14 + 0x8c);
      puVar14[0x17] = 0;
                    /* try { // try from 011c3318 to 011c331f has its CatchHandler @ 011c3d70 */
      plVar11 = operator_new(0x18);
      plVar11[2] = (long)puVar14;
      plVar11[1] = 0x100000001;
      *plVar11 = (long)&PTR_LAB_013f6c28;
                    /* try { // try from 011c3340 to 011c3347 has its CatchHandler @ 011c3d40 */
      puVar12 = operator_new(0x30);
      *puVar12 = puVar14;
      puVar12[1] = plVar11;
      FUN_013a0a00(1,plVar11 + 1);
      *(undefined1 *)(puVar12 + 5) = 0;
      puVar12[2] = 0;
      puVar12[3] = 0;
      puVar12[4] = 0;
      puVar14[0x17] = puVar12;
                    /* try { // try from 011c3370 to 011c3377 has its CatchHandler @ 011c3d28 */
      plVar20 = operator_new(0xc0);
      *plVar20 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar20 + 1);
      plVar20[3] = (long)puVar14;
      plVar20[4] = (long)plVar11;
      *plVar20 = (long)&PTR_FUN_013f6ca0;
      FUN_013a0a00(1,plVar11 + 1);
      puVar10 = local_138;
      local_88 = (long *)((long)plVar20 + 0x41);
      local_138 = (undefined8 *)0x0;
      plVar20[5] = (long)puVar10;
      plVar20[7] = lStack_128;
      plVar20[6] = local_130;
      *(undefined1 *)(plVar20 + 8) = local_120;
      local_80 = 0x20;
      local_70 = 0x20;
      local_78 = alStack_11f;
      FUN_0070e68c(&local_88,&local_78);
      local_88 = (long *)((long)plVar20 + 0x61);
      local_80 = 0x20;
      local_70 = 0x20;
      local_78 = alStack_ff;
      FUN_0070e68c(&local_88,&local_78);
      local_88 = (long *)((long)plVar20 + 0x81);
      local_80 = 0x30;
      local_70 = 0x30;
      local_78 = alStack_df;
      FUN_0070e68c(&local_88,&local_78);
      pvVar15 = local_a8;
      local_a8 = (void *)0x0;
      plVar20[0x17] = (long)pvVar15;
      plVar20[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
      plVar20[2] = 0x5f40000003c;
      local_78 = plVar20;
                    /* try { // try from 011c3458 to 011c345f has its CatchHandler @ 011c3d08 */
      plVar20 = operator_new(0x28);
      *plVar20 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar20 + 1);
      plVar20[3] = (long)puVar14;
      plVar20[4] = (long)plVar11;
      *plVar20 = (long)&PTR_FUN_013f6c78;
      FUN_013a0a00(1,plVar11 + 1);
      plVar20[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
      plVar20[2] = 0x1d800000035;
                    /* try { // try from 011c34ac to 011c34b7 has its CatchHandler @ 011c3cd8 */
      local_88 = plVar20;
      FUN_0130af04(&local_78,&local_88);
      if (local_88 != (long *)0x0) {
        (**(code **)(*local_88 + 8))();
      }
      local_88 = (long *)0xffffffffffffffff;
      if (local_78 != (long *)0x0) {
        (**(code **)(*local_78 + 8))();
      }
      local_78 = (long *)0xffffffffffffffff;
      iVar8 = FUN_013a0a00(0xffffffff,plVar11 + 1);
      if (iVar8 == 1) {
                    /* try { // try from 011c3510 to 011c3517 has its CatchHandler @ 011c3bbc */
        (**(code **)(*plVar11 + 0x10))(plVar11);
        goto LAB_011c3518;
      }
    }
    else {
                    /* try { // try from 011c2958 to 011c295f has its CatchHandler @ 011c4060 */
      puVar10 = operator_new(0xc0);
      *(undefined8 *)((long)puVar10 + 0x83) = 0;
      *(undefined8 *)((long)puVar10 + 0x7b) = 0;
      puVar10[0xd] = 0;
      puVar10[0xc] = 0;
      puVar10[0xf] = 0;
      puVar10[0xe] = 0;
      puVar10[9] = 0;
      puVar10[8] = 0;
      puVar10[0xb] = 0;
      puVar10[10] = 0;
      puVar10[5] = 0;
      puVar10[4] = 0;
      puVar10[7] = 0;
      puVar10[6] = 0;
      puVar10[1] = 0;
      *puVar10 = 0;
      puVar10[3] = 0;
      puVar10[2] = 0;
      *(undefined1 *)((long)puVar10 + 0x8b) = 1;
                    /* try { // try from 011c2988 to 011c298b has its CatchHandler @ 011c3f30 */
      FUN_0132b014((long)puVar10 + 0x8c);
      puVar10[0x17] = 0;
                    /* try { // try from 011c2990 to 011c2997 has its CatchHandler @ 011c3f0c */
      plVar11 = operator_new(0x18);
      plVar11[2] = (long)puVar10;
      *plVar11 = (long)&PTR_LAB_013f6c28;
      plVar11[1] = 0x100000001;
                    /* try { // try from 011c29b8 to 011c29bf has its CatchHandler @ 011c3eb8 */
      puVar12 = operator_new(0x30);
      *puVar12 = puVar10;
      puVar12[1] = plVar11;
      FUN_013a0a00(1,plVar11 + 1);
      plVar20 = *(long **)(param_1 + 0xb8);
      lVar19 = *(long *)(param_1 + 0xc0);
      puVar12[2] = plVar20;
      puVar12[3] = lVar19;
      if (lVar19 != 0) {
        FUN_013a0a00(1,lVar19 + 8);
        plVar20 = *(long **)(param_1 + 0xb8);
      }
      puVar12[4] = 0;
      *(undefined1 *)(puVar12 + 5) = 0;
      puVar10[0x17] = puVar12;
                    /* try { // try from 011c2a04 to 011c2a0b has its CatchHandler @ 011c3ea0 */
      plVar13 = operator_new(0xc0);
      *plVar13 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar13 + 1);
      plVar13[3] = (long)puVar10;
      plVar13[4] = (long)plVar11;
      *plVar13 = (long)&PTR_FUN_013f6ca0;
      FUN_013a0a00(1,plVar11 + 1);
      local_88 = (long *)((long)plVar13 + 0x41);
      plVar13[5] = (long)local_138;
      local_138 = (undefined8 *)0x0;
      local_80 = 0x20;
      plVar13[7] = lStack_128;
      plVar13[6] = local_130;
      *(undefined1 *)(plVar13 + 8) = local_120;
      local_70 = 0x20;
      local_78 = alStack_11f;
      FUN_0070e68c(&local_88,&local_78);
      local_88 = (long *)((long)plVar13 + 0x61);
      local_80 = 0x20;
      local_70 = 0x20;
      local_78 = alStack_ff;
      FUN_0070e68c(&local_88,&local_78);
      local_88 = (long *)((long)plVar13 + 0x81);
      local_80 = 0x30;
      local_70 = 0x30;
      local_78 = alStack_df;
      FUN_0070e68c(&local_88,&local_78);
      pvVar15 = local_a8;
      local_a8 = (void *)0x0;
      plVar13[0x17] = (long)pvVar15;
      plVar13[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
      plVar13[2] = 0x5f40000003c;
      local_78 = plVar13;
                    /* try { // try from 011c2af8 to 011c2aff has its CatchHandler @ 011c3e80 */
      plVar13 = operator_new(0x28);
      *plVar13 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar13 + 1);
      plVar13[3] = (long)puVar10;
      plVar13[4] = (long)plVar11;
      *plVar13 = (long)&PTR_FUN_013f6c78;
      FUN_013a0a00(1,plVar11 + 1);
      plVar13[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
      plVar13[2] = 0x1bb00000035;
                    /* try { // try from 011c2b54 to 011c2b63 has its CatchHandler @ 011c3e50 */
      local_88 = plVar13;
      (**(code **)(*plVar20 + 0x40))(plVar20,&local_78,&local_88);
      if (local_88 != (long *)0x0) {
        (**(code **)(*local_88 + 8))();
      }
      local_88 = (long *)0xffffffffffffffff;
      if (local_78 != (long *)0x0) {
        (**(code **)(*local_78 + 8))();
      }
      local_78 = (long *)0xffffffffffffffff;
      iVar8 = FUN_013a0a00(0xffffffff,plVar11 + 1);
      if (iVar8 == 1) {
                    /* try { // try from 011c2bbc to 011c2bc3 has its CatchHandler @ 011c3cd0 */
        (**(code **)(*plVar11 + 0x10))(plVar11);
LAB_011c3518:
        iVar8 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
        if (iVar8 == 1) {
          (**(code **)(*plVar11 + 8))(plVar11);
        }
      }
    }
    puVar10 = *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xd0);
    *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xd0) = puVar12;
    if ((puVar10 != puVar12) && (puVar10 != (undefined8 *)0x0)) {
      FUN_011c7870(puVar10);
      operator_delete(puVar10);
    }
    pvVar15 = local_a8;
    if (local_a8 != (void *)0x0) {
      *(undefined4 *)((long)local_a8 + 0xd8) = 0;
      pvVar16 = *(void **)((long)local_a8 + 0xd0);
      if (*(int *)((long)local_a8 + 0xdc) != 0) {
        memset(pvVar16,0,(long)*(int *)((long)local_a8 + 0xdc));
        pvVar16 = *(void **)((long)pvVar15 + 0xd0);
      }
      if (pvVar16 != (void *)0x0) {
        operator_delete__(pvVar16);
      }
      *(undefined8 *)((long)pvVar15 + 0xd0) = 0xffffffffffffffff;
      *(undefined8 *)((long)pvVar15 + 0xd8) = 0x3fffffff7fffffff;
      FUN_00d8f63c((long)pvVar15 + 0x48);
      FUN_011c8914(pvVar15);
      operator_delete(pvVar15);
    }
    local_a8 = (void *)0xffffffffffffffff;
    FUN_0119d1c0(&local_130);
    puVar10 = local_138;
    if (local_138 != (undefined8 *)0x0) {
      *(undefined4 *)(local_138 + 1) = 0;
      pvVar15 = (void *)*local_138;
      if (*(int *)((long)local_138 + 0xc) != 0) {
        memset(pvVar15,0,(long)*(int *)((long)local_138 + 0xc));
        pvVar15 = (void *)*puVar10;
      }
      if (pvVar15 != (void *)0x0) {
        operator_delete__(pvVar15);
      }
      operator_delete(puVar10);
    }
    pvVar15 = local_140;
    if (local_140 != (void *)0x0) {
      *(undefined4 *)((long)local_140 + 0xd8) = 0;
      pvVar16 = *(void **)((long)local_140 + 0xd0);
      if (*(int *)((long)local_140 + 0xdc) != 0) {
        memset(pvVar16,0,(long)*(int *)((long)local_140 + 0xdc));
        pvVar16 = *(void **)((long)pvVar15 + 0xd0);
      }
      if (pvVar16 != (void *)0x0) {
        operator_delete__(pvVar16);
      }
      *(undefined8 *)((long)pvVar15 + 0xd0) = 0xffffffffffffffff;
      *(undefined8 *)((long)pvVar15 + 0xd8) = 0x3fffffff7fffffff;
      FUN_00d8f63c((long)pvVar15 + 0x48);
      FUN_011c8914(pvVar15);
      operator_delete(pvVar15);
    }
    puVar10 = local_90;
    if (local_90 != (undefined8 *)0x0) goto LAB_011c3660;
  }
  else {
    if (uVar9 == 2) {
      puVar10 = operator_new(0x10);
      iVar8 = *param_3;
      uVar21 = param_2 + 0xbU & 0xfffffffffffffff8;
      *puVar10 = 0;
      puVar10[1] = 0;
      lVar19 = uVar21 + (long)iVar8 * 0x20;
      local_138 = *(undefined8 **)(lVar19 + 0x10);
      local_130 = CONCAT44(local_130._4_4_,*(undefined4 *)(lVar19 + 0x18));
                    /* try { // try from 011c24c0 to 011c24c7 has its CatchHandler @ 011c40b0 */
      local_90 = puVar10;
      bVar7 = FUN_011c7ed0(puVar10,&local_138);
      bVar7 = bVar7 & (int)local_130 == 0;
      if (bVar7 == 1) {
        local_120 = *(undefined1 *)(param_1 + 0xf0);
        lVar19 = *(long *)(param_1 + 0x6d0);
        lStack_128 = *(long *)(param_1 + 0xe8);
        local_130 = *(long *)puVar18;
        local_78 = (long *)(param_1 + 0xf1);
        uVar3 = *(undefined4 *)(param_1 + 0xb0);
        uVar5 = *(undefined2 *)(lVar19 + 0xe4);
        local_90 = (undefined8 *)0x0;
        local_80 = 0x20;
        local_70 = 0x20;
        local_138 = puVar10;
        local_88 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_78 = (long *)(param_1 + 0x111);
        local_80 = 0x20;
        local_70 = 0x20;
        local_88 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_78 = (long *)(param_1 + 0x131);
        local_80 = 0x30;
        local_70 = 0x30;
        local_88 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        local_a0 = *(long *)(lVar19 + 0xa0);
        local_98 = *(long **)(lVar19 + 0xa8);
        local_a8 = (void *)CONCAT62(local_a8._2_6_,uVar5);
        local_ac = uVar3;
        if (local_98 != (long *)0x0) {
          FUN_013a0a00(1,local_98 + 1);
        }
        if (*(long *)(param_1 + 0xb8) == 0) {
                    /* try { // try from 011c2f7c to 011c2f83 has its CatchHandler @ 011c4078 */
          puVar14 = operator_new(0xc0);
          *(undefined8 *)((long)puVar14 + 0x83) = 0;
          *(undefined8 *)((long)puVar14 + 0x7b) = 0;
          puVar14[0xd] = 0;
          puVar14[0xc] = 0;
          puVar14[0xf] = 0;
          puVar14[0xe] = 0;
          puVar14[9] = 0;
          puVar14[8] = 0;
          puVar14[0xb] = 0;
          puVar14[10] = 0;
          puVar14[5] = 0;
          puVar14[4] = 0;
          puVar14[7] = 0;
          puVar14[6] = 0;
          puVar14[1] = 0;
          *puVar14 = 0;
          puVar14[3] = 0;
          puVar14[2] = 0;
          *(undefined1 *)((long)puVar14 + 0x8b) = 1;
                    /* try { // try from 011c2fac to 011c2faf has its CatchHandler @ 011c3e34 */
          FUN_0132b014((long)puVar14 + 0x8c);
          puVar14[0x17] = 0;
                    /* try { // try from 011c2fb4 to 011c2fbb has its CatchHandler @ 011c3e20 */
          plVar11 = operator_new(0x18);
          plVar11[2] = (long)puVar14;
          *plVar11 = (long)&PTR_LAB_013f6c28;
          plVar11[1] = 0x100000001;
                    /* try { // try from 011c2fd8 to 011c2fdf has its CatchHandler @ 011c3df0 */
          puVar12 = operator_new(0x30);
          *puVar12 = puVar14;
          puVar12[1] = plVar11;
          FUN_013a0a00(1,plVar11 + 1);
          *(undefined1 *)(puVar12 + 5) = 0;
          puVar12[2] = 0;
          puVar12[3] = 0;
          puVar12[4] = 0;
          puVar14[0x17] = puVar12;
                    /* try { // try from 011c3008 to 011c300f has its CatchHandler @ 011c3dd8 */
          plVar20 = operator_new(0xd0);
          *plVar20 = (long)&PTR_LAB_013b4b08;
          FUN_0109b820(plVar20 + 1);
          plVar20[3] = (long)puVar14;
          plVar20[4] = (long)plVar11;
          *plVar20 = (long)&PTR_FUN_013f6c50;
          FUN_013a0a00(1,plVar11 + 1);
          puVar10 = local_138;
          local_88 = (long *)((long)plVar20 + 0x41);
          local_138 = (undefined8 *)0x0;
          plVar20[5] = (long)puVar10;
          plVar20[7] = lStack_128;
          plVar20[6] = local_130;
          *(undefined1 *)(plVar20 + 8) = local_120;
          local_80 = 0x20;
          local_70 = 0x20;
          local_78 = alStack_11f;
          FUN_0070e68c(&local_88,&local_78);
          local_88 = (long *)((long)plVar20 + 0x61);
          local_80 = 0x20;
          local_70 = 0x20;
          local_78 = alStack_ff;
          FUN_0070e68c(&local_88,&local_78);
          local_88 = (long *)((long)plVar20 + 0x81);
          local_80 = 0x30;
          local_70 = 0x30;
          local_78 = alStack_df;
          FUN_0070e68c(&local_88,&local_78);
          *(undefined4 *)((long)plVar20 + 0xb4) = local_ac;
          *(undefined2 *)(plVar20 + 0x17) = local_a8._0_2_;
          plVar20[0x18] = local_a0;
          plVar20[0x19] = (long)local_98;
          if (local_98 != (long *)0x0) {
            FUN_013a0a00(1,local_98 + 1);
          }
          plVar20[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
          plVar20[2] = 0x5d20000003c;
          local_78 = plVar20;
                    /* try { // try from 011c3110 to 011c3117 has its CatchHandler @ 011c3db8 */
          plVar20 = operator_new(0x28);
          *plVar20 = (long)&PTR_LAB_013b4b08;
          FUN_0109b820(plVar20 + 1);
          plVar20[3] = (long)puVar14;
          plVar20[4] = (long)plVar11;
          *plVar20 = (long)&PTR_FUN_013f6c78;
          FUN_013a0a00(1,plVar11 + 1);
          plVar20[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
          plVar20[2] = 0x1d800000035;
                    /* try { // try from 011c3164 to 011c316f has its CatchHandler @ 011c3d88 */
          local_88 = plVar20;
          FUN_0130af04(&local_78,&local_88);
          if (local_88 != (long *)0x0) {
            (**(code **)(*local_88 + 8))();
          }
          local_88 = (long *)0xffffffffffffffff;
          if (local_78 != (long *)0x0) {
            (**(code **)(*local_78 + 8))();
          }
          local_78 = (long *)0xffffffffffffffff;
          iVar8 = FUN_013a0a00(0xffffffff,plVar11 + 1);
          if (iVar8 == 1) {
                    /* try { // try from 011c31c0 to 011c31c7 has its CatchHandler @ 011c3bc0 */
            (**(code **)(*plVar11 + 0x10))(plVar11);
            goto LAB_011c31c8;
          }
        }
        else {
                    /* try { // try from 011c25ac to 011c25b3 has its CatchHandler @ 011c4078 */
          puVar10 = operator_new(0xc0);
          *(undefined8 *)((long)puVar10 + 0x83) = 0;
          *(undefined8 *)((long)puVar10 + 0x7b) = 0;
          puVar10[0xd] = 0;
          puVar10[0xc] = 0;
          puVar10[0xf] = 0;
          puVar10[0xe] = 0;
          puVar10[9] = 0;
          puVar10[8] = 0;
          puVar10[0xb] = 0;
          puVar10[10] = 0;
          puVar10[5] = 0;
          puVar10[4] = 0;
          puVar10[7] = 0;
          puVar10[6] = 0;
          puVar10[1] = 0;
          *puVar10 = 0;
          puVar10[3] = 0;
          puVar10[2] = 0;
          *(undefined1 *)((long)puVar10 + 0x8b) = 1;
                    /* try { // try from 011c25dc to 011c25df has its CatchHandler @ 011c4038 */
          FUN_0132b014((long)puVar10 + 0x8c);
          puVar10[0x17] = 0;
                    /* try { // try from 011c25e4 to 011c25eb has its CatchHandler @ 011c4014 */
          plVar11 = operator_new(0x18);
          plVar11[2] = (long)puVar10;
          *plVar11 = (long)&PTR_LAB_013f6c28;
          plVar11[1] = 0x100000001;
                    /* try { // try from 011c2608 to 011c260f has its CatchHandler @ 011c3fc0 */
          puVar12 = operator_new(0x30);
          *puVar12 = puVar10;
          puVar12[1] = plVar11;
          FUN_013a0a00(1,plVar11 + 1);
          plVar20 = *(long **)(param_1 + 0xb8);
          lVar19 = *(long *)(param_1 + 0xc0);
          puVar12[2] = plVar20;
          puVar12[3] = lVar19;
          if (lVar19 != 0) {
            FUN_013a0a00(1,lVar19 + 8);
            plVar20 = *(long **)(param_1 + 0xb8);
          }
          puVar12[4] = 0;
          *(undefined1 *)(puVar12 + 5) = 0;
          puVar10[0x17] = puVar12;
                    /* try { // try from 011c2650 to 011c2657 has its CatchHandler @ 011c3fa8 */
          plVar13 = operator_new(0xd0);
          *plVar13 = (long)&PTR_LAB_013b4b08;
          FUN_0109b820(plVar13 + 1);
          plVar13[3] = (long)puVar10;
          plVar13[4] = (long)plVar11;
          *plVar13 = (long)&PTR_FUN_013f6c50;
          FUN_013a0a00(1,plVar11 + 1);
          puVar14 = local_138;
          local_88 = (long *)((long)plVar13 + 0x41);
          local_138 = (undefined8 *)0x0;
          plVar13[5] = (long)puVar14;
          plVar13[7] = lStack_128;
          plVar13[6] = local_130;
          *(undefined1 *)(plVar13 + 8) = local_120;
          local_80 = 0x20;
          local_70 = 0x20;
          local_78 = alStack_11f;
          FUN_0070e68c(&local_88,&local_78);
          local_88 = (long *)((long)plVar13 + 0x61);
          local_80 = 0x20;
          local_70 = 0x20;
          local_78 = alStack_ff;
          FUN_0070e68c(&local_88,&local_78);
          local_88 = (long *)((long)plVar13 + 0x81);
          local_80 = 0x30;
          local_70 = 0x30;
          local_78 = alStack_df;
          FUN_0070e68c(&local_88,&local_78);
          *(undefined4 *)((long)plVar13 + 0xb4) = local_ac;
          *(undefined2 *)(plVar13 + 0x17) = local_a8._0_2_;
          plVar13[0x18] = local_a0;
          plVar13[0x19] = (long)local_98;
          if (local_98 != (long *)0x0) {
            FUN_013a0a00(1,local_98 + 1);
          }
          plVar13[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
          plVar13[2] = 0x5d20000003c;
          local_78 = plVar13;
                    /* try { // try from 011c2758 to 011c275f has its CatchHandler @ 011c3f88 */
          plVar13 = operator_new(0x28);
          *plVar13 = (long)&PTR_LAB_013b4b08;
          FUN_0109b820(plVar13 + 1);
          plVar13[3] = (long)puVar10;
          plVar13[4] = (long)plVar11;
          *plVar13 = (long)&PTR_FUN_013f6c78;
          FUN_013a0a00(1,plVar11 + 1);
          plVar13[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
          plVar13[2] = 0x1bb00000035;
                    /* try { // try from 011c27b4 to 011c27c3 has its CatchHandler @ 011c3f58 */
          local_88 = plVar13;
          (**(code **)(*plVar20 + 0x40))(plVar20,&local_78,&local_88);
          if (local_88 != (long *)0x0) {
            (**(code **)(*local_88 + 8))();
          }
          local_88 = (long *)0xffffffffffffffff;
          if (local_78 != (long *)0x0) {
            (**(code **)(*local_78 + 8))();
          }
          local_78 = (long *)0xffffffffffffffff;
          iVar8 = FUN_013a0a00(0xffffffff,plVar11 + 1);
          if (iVar8 == 1) {
                    /* try { // try from 011c2818 to 011c281f has its CatchHandler @ 011c3cd4 */
            (**(code **)(*plVar11 + 0x10))(plVar11);
LAB_011c31c8:
            iVar8 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
            if (iVar8 == 1) {
              (**(code **)(*plVar11 + 8))(plVar11);
            }
          }
        }
        puVar10 = *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xd0);
        *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xd0) = puVar12;
        if ((puVar10 != puVar12) && (puVar10 != (undefined8 *)0x0)) {
          FUN_011c7870(puVar10);
          operator_delete(puVar10);
        }
        plVar11 = local_98;
        if ((local_98 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,local_98 + 1), iVar8 == 1)
           ) {
                    /* try { // try from 011c3238 to 011c323f has its CatchHandler @ 011c3bc4 */
          (**(code **)(*plVar11 + 0x10))(plVar11);
          iVar8 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
          if (iVar8 == 1) {
            (**(code **)(*plVar11 + 8))(plVar11);
          }
        }
        FUN_0119d1c0(&local_130);
        puVar10 = local_138;
        if (local_138 != (undefined8 *)0x0) {
          *(undefined4 *)(local_138 + 1) = 0;
          pvVar15 = (void *)*local_138;
          if (*(int *)((long)local_138 + 0xc) != 0) {
            memset(pvVar15,0,(long)*(int *)((long)local_138 + 0xc));
            pvVar15 = (void *)*puVar10;
          }
          if (pvVar15 != (void *)0x0) {
            operator_delete__(pvVar15);
          }
          operator_delete(puVar10);
        }
        puVar10 = local_90;
        if (local_90 == (undefined8 *)0x0) goto LAB_011c3a3c;
      }
      *(undefined4 *)(puVar10 + 1) = 0;
      pvVar15 = (void *)*puVar10;
      if (*(int *)((long)puVar10 + 0xc) != 0) {
        memset(pvVar15,0,(long)*(int *)((long)puVar10 + 0xc));
        pvVar15 = (void *)*puVar10;
      }
      if (pvVar15 != (void *)0x0) {
        operator_delete__(pvVar15);
      }
      operator_delete(puVar10);
    }
    else {
      if ((uVar9 & 0xfffffffe) != 4) {
        iVar8 = 0x50;
        uVar9 = 2;
        goto LAB_011c3ae0;
      }
      puVar10 = operator_new(0x10);
      iVar8 = *param_3;
      uVar21 = param_2 + 0xbU & 0xfffffffffffffff8;
      *puVar10 = 0;
      puVar10[1] = 0;
      lVar19 = uVar21 + (long)iVar8 * 0x20;
      local_138 = *(undefined8 **)(lVar19 + 0x10);
      local_130 = CONCAT44(local_130._4_4_,*(undefined4 *)(lVar19 + 0x18));
                    /* try { // try from 011c2c08 to 011c2c0f has its CatchHandler @ 011c4088 */
      local_90 = puVar10;
      bVar7 = FUN_011c8c60(puVar10,&local_138);
      bVar7 = bVar7 & (int)local_130 == 0;
      if (bVar7 == 1) {
        local_140 = (void *)0x0;
        puVar12 = *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xc0);
        if (*(char *)(puVar12 + 5) != '\0') {
          puVar12 = (undefined8 *)*puVar12;
          uVar17 = *puVar12;
          *puVar12 = 0;
          FUN_011c888c(&local_140,uVar17);
        }
        local_120 = *(undefined1 *)(param_1 + 0xf0);
        lStack_128 = *(long *)(param_1 + 0xe8);
        local_130 = *(long *)puVar18;
        local_78 = (long *)(param_1 + 0xf1);
        local_90 = (undefined8 *)0x0;
        local_80 = 0x20;
        local_70 = 0x20;
        local_138 = puVar10;
        local_88 = alStack_11f;
        FUN_0070e68c(&local_88,&local_78);
        local_78 = (long *)(param_1 + 0x111);
        local_80 = 0x20;
        local_70 = 0x20;
        local_88 = alStack_ff;
        FUN_0070e68c(&local_88,&local_78);
        local_78 = (long *)(param_1 + 0x131);
        local_80 = 0x30;
        local_70 = 0x30;
        local_88 = alStack_df;
        FUN_0070e68c(&local_88,&local_78);
        local_a8 = local_140;
        local_140 = (void *)0x0;
        if (*(long *)(param_1 + 0xb8) == 0) {
                    /* try { // try from 011c3694 to 011c369b has its CatchHandler @ 011c3e38 */
          puVar12 = operator_new(0xc0);
          *(undefined8 *)((long)puVar12 + 0x83) = 0;
          *(undefined8 *)((long)puVar12 + 0x7b) = 0;
          puVar12[0xd] = 0;
          puVar12[0xc] = 0;
          puVar12[0xf] = 0;
          puVar12[0xe] = 0;
          puVar12[9] = 0;
          puVar12[8] = 0;
          puVar12[0xb] = 0;
          puVar12[10] = 0;
          puVar12[5] = 0;
          puVar12[4] = 0;
          puVar12[7] = 0;
          puVar12[6] = 0;
          puVar12[1] = 0;
          *puVar12 = 0;
          puVar12[3] = 0;
          puVar12[2] = 0;
          *(undefined1 *)((long)puVar12 + 0x8b) = 1;
                    /* try { // try from 011c36c4 to 011c36c7 has its CatchHandler @ 011c3bb8 */
          FUN_0132b014((long)puVar12 + 0x8c);
          puVar12[0x17] = 0;
                    /* try { // try from 011c36cc to 011c36d3 has its CatchHandler @ 011c3ba4 */
          plVar11 = operator_new(0x18);
          plVar11[2] = (long)puVar12;
          *plVar11 = (long)&PTR_LAB_013f6c28;
          plVar11[1] = 0x100000001;
                    /* try { // try from 011c36f0 to 011c36f7 has its CatchHandler @ 011c3b74 */
          puVar10 = operator_new(0x30);
          *puVar10 = puVar12;
          puVar10[1] = plVar11;
          FUN_013a0a00(1,plVar11 + 1);
          *(undefined1 *)(puVar10 + 5) = 0;
          puVar10[2] = 0;
          puVar10[3] = 0;
          puVar10[4] = 0;
          puVar12[0x17] = puVar10;
                    /* try { // try from 011c3720 to 011c3727 has its CatchHandler @ 011c3b5c */
          plVar20 = operator_new(0xc0);
          *plVar20 = (long)&PTR_LAB_013b4b08;
          FUN_0109b820(plVar20 + 1);
          plVar20[3] = (long)puVar12;
          plVar20[4] = (long)plVar11;
          *plVar20 = (long)&PTR_FUN_013f6cc8;
          FUN_013a0a00(1,plVar11 + 1);
          local_88 = (long *)((long)plVar20 + 0x41);
          plVar20[5] = (long)local_138;
          local_138 = (undefined8 *)0x0;
          local_80 = 0x20;
          plVar20[7] = lStack_128;
          plVar20[6] = local_130;
          *(undefined1 *)(plVar20 + 8) = local_120;
          local_70 = 0x20;
          local_78 = alStack_11f;
          FUN_0070e68c(&local_88,&local_78);
          local_88 = (long *)((long)plVar20 + 0x61);
          local_80 = 0x20;
          local_70 = 0x20;
          local_78 = alStack_ff;
          FUN_0070e68c(&local_88,&local_78);
          local_88 = (long *)((long)plVar20 + 0x81);
          local_80 = 0x30;
          local_70 = 0x30;
          local_78 = alStack_df;
          FUN_0070e68c(&local_88,&local_78);
          pvVar15 = local_a8;
          local_a8 = (void *)0x0;
          plVar20[0x17] = (long)pvVar15;
          plVar20[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
          plVar20[2] = 0x6150000003c;
          local_78 = plVar20;
                    /* try { // try from 011c380c to 011c3813 has its CatchHandler @ 011c3b3c */
          plVar20 = operator_new(0x28);
          *plVar20 = (long)&PTR_LAB_013b4b08;
          FUN_0109b820(plVar20 + 1);
          plVar20[3] = (long)puVar12;
          plVar20[4] = (long)plVar11;
          *plVar20 = (long)&PTR_FUN_013f6c78;
          FUN_013a0a00(1,plVar11 + 1);
          plVar20[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
          plVar20[2] = 0x1d800000035;
                    /* try { // try from 011c3860 to 011c386b has its CatchHandler @ 011c3b0c */
          local_88 = plVar20;
          FUN_0130af04(&local_78,&local_88);
          if (local_88 != (long *)0x0) {
            (**(code **)(*local_88 + 8))();
          }
          local_88 = (long *)0xffffffffffffffff;
          if (local_78 != (long *)0x0) {
            (**(code **)(*local_78 + 8))();
          }
          local_78 = (long *)0xffffffffffffffff;
          iVar8 = FUN_013a0a00(0xffffffff,plVar11 + 1);
          if (iVar8 == 1) {
                    /* try { // try from 011c38c0 to 011c38c7 has its CatchHandler @ 011c3b04 */
            (**(code **)(*plVar11 + 0x10))(plVar11);
            goto LAB_011c38c8;
          }
        }
        else {
                    /* try { // try from 011c2d00 to 011c2d07 has its CatchHandler @ 011c3e38 */
          puVar12 = operator_new(0xc0);
          *(undefined8 *)((long)puVar12 + 0x83) = 0;
          *(undefined8 *)((long)puVar12 + 0x7b) = 0;
          puVar12[0xd] = 0;
          puVar12[0xc] = 0;
          puVar12[0xf] = 0;
          puVar12[0xe] = 0;
          puVar12[9] = 0;
          puVar12[8] = 0;
          puVar12[0xb] = 0;
          puVar12[10] = 0;
          puVar12[5] = 0;
          puVar12[4] = 0;
          puVar12[7] = 0;
          puVar12[6] = 0;
          puVar12[1] = 0;
          *puVar12 = 0;
          puVar12[3] = 0;
          puVar12[2] = 0;
          *(undefined1 *)((long)puVar12 + 0x8b) = 1;
                    /* try { // try from 011c2d30 to 011c2d33 has its CatchHandler @ 011c3ca8 */
          FUN_0132b014((long)puVar12 + 0x8c);
          puVar12[0x17] = 0;
                    /* try { // try from 011c2d38 to 011c2d3f has its CatchHandler @ 011c3c84 */
          plVar11 = operator_new(0x18);
          plVar11[2] = (long)puVar12;
          *plVar11 = (long)&PTR_LAB_013f6c28;
          plVar11[1] = 0x100000001;
                    /* try { // try from 011c2d5c to 011c2d63 has its CatchHandler @ 011c3c30 */
          puVar10 = operator_new(0x30);
          *puVar10 = puVar12;
          puVar10[1] = plVar11;
          FUN_013a0a00(1,plVar11 + 1);
          plVar20 = *(long **)(param_1 + 0xb8);
          lVar19 = *(long *)(param_1 + 0xc0);
          puVar10[2] = plVar20;
          puVar10[3] = lVar19;
          if (lVar19 != 0) {
            FUN_013a0a00(1,lVar19 + 8);
            plVar20 = *(long **)(param_1 + 0xb8);
          }
          puVar10[4] = 0;
          *(undefined1 *)(puVar10 + 5) = 0;
          puVar12[0x17] = puVar10;
                    /* try { // try from 011c2dac to 011c2db3 has its CatchHandler @ 011c3c18 */
          plVar13 = operator_new(0xc0);
          *plVar13 = (long)&PTR_LAB_013b4b08;
          FUN_0109b820(plVar13 + 1);
          plVar13[3] = (long)puVar12;
          plVar13[4] = (long)plVar11;
          *plVar13 = (long)&PTR_FUN_013f6cc8;
          FUN_013a0a00(1,plVar11 + 1);
          local_88 = (long *)((long)plVar13 + 0x41);
          plVar13[5] = (long)local_138;
          local_138 = (undefined8 *)0x0;
          local_80 = 0x20;
          plVar13[7] = lStack_128;
          plVar13[6] = local_130;
          *(undefined1 *)(plVar13 + 8) = local_120;
          local_70 = 0x20;
          local_78 = alStack_11f;
          FUN_0070e68c(&local_88,&local_78);
          local_88 = (long *)((long)plVar13 + 0x61);
          local_80 = 0x20;
          local_70 = 0x20;
          local_78 = alStack_ff;
          FUN_0070e68c(&local_88,&local_78);
          local_88 = (long *)((long)plVar13 + 0x81);
          local_80 = 0x30;
          local_70 = 0x30;
          local_78 = alStack_df;
          FUN_0070e68c(&local_88,&local_78);
          pvVar15 = local_a8;
          local_a8 = (void *)0x0;
          plVar13[0x17] = (long)pvVar15;
          plVar13[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
          plVar13[2] = 0x6150000003c;
          local_78 = plVar13;
                    /* try { // try from 011c2ea0 to 011c2ea7 has its CatchHandler @ 011c3bf8 */
          plVar13 = operator_new(0x28);
          *plVar13 = (long)&PTR_LAB_013b4b08;
          FUN_0109b820(plVar13 + 1);
          plVar13[3] = (long)puVar12;
          plVar13[4] = (long)plVar11;
          *plVar13 = (long)&PTR_FUN_013f6c78;
          FUN_013a0a00(1,plVar11 + 1);
          plVar13[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
          plVar13[2] = 0x1bb00000035;
                    /* try { // try from 011c2efc to 011c2f0b has its CatchHandler @ 011c3bc8 */
          local_88 = plVar13;
          (**(code **)(*plVar20 + 0x40))(plVar20,&local_78,&local_88);
          if (local_88 != (long *)0x0) {
            (**(code **)(*local_88 + 8))();
          }
          local_88 = (long *)0xffffffffffffffff;
          if (local_78 != (long *)0x0) {
            (**(code **)(*local_78 + 8))();
          }
          local_78 = (long *)0xffffffffffffffff;
          iVar8 = FUN_013a0a00(0xffffffff,plVar11 + 1);
          if (iVar8 == 1) {
                    /* try { // try from 011c2f64 to 011c2f6b has its CatchHandler @ 011c3b08 */
            (**(code **)(*plVar11 + 0x10))(plVar11);
LAB_011c38c8:
            iVar8 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
            if (iVar8 == 1) {
              (**(code **)(*plVar11 + 8))(plVar11);
            }
          }
        }
        puVar12 = *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xd0);
        *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xd0) = puVar10;
        if ((puVar12 != puVar10) && (puVar12 != (undefined8 *)0x0)) {
          FUN_011c7870(puVar12);
          operator_delete(puVar12);
        }
        pvVar15 = local_a8;
        if (local_a8 != (void *)0x0) {
          *(undefined4 *)((long)local_a8 + 0xd8) = 0;
          pvVar16 = *(void **)((long)local_a8 + 0xd0);
          if (*(int *)((long)local_a8 + 0xdc) != 0) {
            memset(pvVar16,0,(long)*(int *)((long)local_a8 + 0xdc));
            pvVar16 = *(void **)((long)pvVar15 + 0xd0);
          }
          if (pvVar16 != (void *)0x0) {
            operator_delete__(pvVar16);
          }
          *(undefined8 *)((long)pvVar15 + 0xd0) = 0xffffffffffffffff;
          *(undefined8 *)((long)pvVar15 + 0xd8) = 0x3fffffff7fffffff;
          FUN_00d8f63c((long)pvVar15 + 0x48);
          FUN_011c8914(pvVar15);
          operator_delete(pvVar15);
        }
        local_a8 = (void *)0xffffffffffffffff;
        FUN_0119d1c0(&local_130);
        puVar10 = local_138;
        if (local_138 != (undefined8 *)0x0) {
          *(undefined4 *)(local_138 + 1) = 0;
          pvVar15 = (void *)*local_138;
          if (*(int *)((long)local_138 + 0xc) != 0) {
            memset(pvVar15,0,(long)*(int *)((long)local_138 + 0xc));
            pvVar15 = (void *)*puVar10;
          }
          if (pvVar15 != (void *)0x0) {
            operator_delete__(pvVar15);
          }
          operator_delete(puVar10);
        }
        pvVar15 = local_140;
        if (local_140 != (void *)0x0) {
          *(undefined4 *)((long)local_140 + 0xd8) = 0;
          pvVar16 = *(void **)((long)local_140 + 0xd0);
          if (*(int *)((long)local_140 + 0xdc) != 0) {
            memset(pvVar16,0,(long)*(int *)((long)local_140 + 0xdc));
            pvVar16 = *(void **)((long)pvVar15 + 0xd0);
          }
          if (pvVar16 != (void *)0x0) {
            operator_delete__(pvVar16);
          }
          *(undefined8 *)((long)pvVar15 + 0xd0) = 0xffffffffffffffff;
          *(undefined8 *)((long)pvVar15 + 0xd8) = 0x3fffffff7fffffff;
          FUN_00d8f63c((long)pvVar15 + 0x48);
          FUN_011c8914(pvVar15);
          operator_delete(pvVar15);
        }
        puVar10 = local_90;
        if (local_90 == (undefined8 *)0x0) goto LAB_011c3a3c;
      }
      *(undefined4 *)(puVar10 + 1) = 0;
      pvVar15 = (void *)*puVar10;
      if (*(int *)((long)puVar10 + 0xc) != 0) {
        memset(pvVar15,0,(long)*(int *)((long)puVar10 + 0xc));
        pvVar15 = (void *)*puVar10;
      }
      if (pvVar15 != (void *)0x0) {
        operator_delete__(pvVar15);
      }
      operator_delete(puVar10);
    }
joined_r0x011c368c:
    if (bVar7 == 0) {
      iVar8 = 0x32;
      uVar9 = 2;
      goto LAB_011c3ae0;
    }
  }
LAB_011c3a3c:
  lVar19 = *(long *)(param_1 + 0x6d0);
  iVar8 = *(int *)(lVar19 + 0x98);
  puVar1 = (undefined4 *)(uVar21 + (long)*param_3 * 0x20);
  if (iVar8 == *(int *)(lVar19 + 0x9c)) {
    FUN_0118a52c(lVar19 + 0x90,(long)iVar8,0);
  }
  else {
    puVar2 = (undefined4 *)(*(long *)(lVar19 + 0x90) + (long)iVar8 * 0x20);
    *puVar2 = *puVar1;
    puVar2[2] = puVar1[2];
    uVar4 = *(undefined1 *)(puVar1 + 3);
    *(undefined8 *)(puVar2 + 4) = 0;
    *(undefined8 *)(puVar2 + 6) = 0;
    *(undefined1 *)(puVar2 + 3) = uVar4;
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(puVar1 + 4);
    *(undefined8 *)(puVar1 + 4) = 0;
    puVar2[6] = puVar1[6];
    puVar1[6] = 0;
    uVar3 = puVar2[7];
    puVar2[7] = puVar1[7];
    puVar1[7] = uVar3;
    *(int *)(lVar19 + 0x98) = *(int *)(lVar19 + 0x98) + 1;
  }
  uVar9 = 0xff;
  iVar8 = 0xff;
  *param_3 = *param_3 + 1;
LAB_011c3ae0:
  return uVar9 | iVar8 << 8;
}

