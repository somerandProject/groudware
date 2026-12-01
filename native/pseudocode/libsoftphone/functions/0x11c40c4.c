// rea decompile_all
// name: FUN_011c40c4
// address: 0x11c40c4
// body: available
// range: 0x11c40c4-0x11c46b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011c40c4(long param_1,long param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  byte bVar9;
  int iVar10;
  undefined2 *puVar11;
  long *plVar12;
  undefined8 *puVar13;
  long *plVar14;
  uint uVar15;
  void *pvVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  undefined2 *local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 *local_88;
  undefined2 *local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  undefined2 *local_60;
  long *local_58;
  
  cVar8 = FUN_011a1cdc(param_2,*param_3);
  if ((bool)*(char *)(*(long *)(param_1 + 0x6d0) + 0x38) != (cVar8 == '\x0f')) {
    iVar10 = 10;
    uVar15 = 2;
    goto LAB_011c4694;
  }
  cVar8 = FUN_011a1cdc(param_2,*param_3);
  if (cVar8 != '\x0f') {
    uVar15 = 0xff;
    iVar10 = 0xff;
    goto LAB_011c4694;
  }
  lVar18 = *(long *)(param_1 + 0x6d0);
  puVar11 = operator_new(0x18);
  uVar5 = *(undefined2 *)(lVar18 + 0xe4);
  iVar10 = *param_3;
  uVar19 = param_2 + 0xbU & 0xfffffffffffffff8;
  puVar11[1] = 0;
  *puVar11 = uVar5;
  lVar18 = uVar19 + (long)iVar10 * 0x20;
  *(undefined8 *)(puVar11 + 4) = 0;
  *(undefined8 *)(puVar11 + 8) = 0;
  local_b0 = *(undefined2 **)(lVar18 + 0x10);
  local_a8 = CONCAT44(local_a8._4_4_,*(undefined4 *)(lVar18 + 0x18));
  local_80 = puVar11;
                    /* try { // try from 011c4170 to 011c4177 has its CatchHandler @ 011c4908 */
  bVar9 = FUN_011c9038(puVar11,&local_b0);
  if ((bVar9 & (int)local_a8 == 0) == 0) {
    uVar6 = 2;
    iVar7 = 0x32;
  }
  else {
    lVar18 = *(long *)(param_1 + 0x6d0);
    local_88 = (undefined8 *)0x0;
    local_80 = (undefined2 *)0x0;
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = *(undefined8 *)(lVar18 + 0xb8);
    *(undefined8 *)(lVar18 + 0xb8) = 0;
    local_a0 = *(undefined4 *)(lVar18 + 0x88);
    local_b0 = puVar11;
    if (0 < *(int *)(lVar18 + 0x98)) {
      local_58 = (long *)CONCAT44(local_58._4_4_,*(int *)(lVar18 + 0x98));
                    /* try { // try from 011c41d0 to 011c41d7 has its CatchHandler @ 011c48a0 */
      local_60 = *(undefined2 **)(lVar18 + 0x90);
      FUN_0118b734(&local_98,&local_60);
    }
    if (*(long *)(param_1 + 0xb8) == 0) {
                    /* try { // try from 011c43ac to 011c43b3 has its CatchHandler @ 011c48f0 */
      puVar11 = operator_new(0x38);
      *puVar11 = 0x100;
                    /* try { // try from 011c43c0 to 011c43c3 has its CatchHandler @ 011c4788 */
      FUN_0132b014(puVar11 + 2);
      *(undefined8 *)(puVar11 + 0x18) = 0;
      local_60 = puVar11;
                    /* try { // try from 011c43cc to 011c43d3 has its CatchHandler @ 011c4774 */
      plVar12 = operator_new(0x18);
      plVar12[2] = (long)puVar11;
      *plVar12 = (long)&PTR_LAB_013f6cf0;
      plVar12[1] = 0x100000001;
      local_58 = plVar12;
                    /* try { // try from 011c43f4 to 011c43fb has its CatchHandler @ 011c4744 */
      puVar13 = operator_new(0x30);
      *puVar13 = puVar11;
      puVar13[1] = plVar12;
      FUN_013a0a00(1,plVar12 + 1);
      puVar11 = local_60;
      *(undefined1 *)(puVar13 + 5) = 0;
      puVar13[3] = 0;
      puVar13[4] = 0;
      puVar13[2] = 0;
      *(undefined8 **)(local_60 + 0x18) = puVar13;
                    /* try { // try from 011c4424 to 011c4433 has its CatchHandler @ 011c4724 */
      FUN_011c9120(&local_70,&local_60,&local_b0);
      local_68 = local_70;
      local_70 = (long *)0x0;
      local_68[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
      local_68[2] = 0x6600000003c;
                    /* try { // try from 011c4450 to 011c4457 has its CatchHandler @ 011c46ec */
      plVar12 = operator_new(0x28);
      *plVar12 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar12 + 1);
      plVar12[3] = (long)puVar11;
      plVar12[4] = (long)local_58;
      *plVar12 = (long)&PTR_LAB_013f6d40;
      if (local_58 != (long *)0x0) {
        FUN_013a0a00(1,local_58 + 1);
      }
      plVar12[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
      plVar12[2] = 0x1d800000035;
                    /* try { // try from 011c44ac to 011c44b7 has its CatchHandler @ 011c46c0 */
      local_78 = plVar12;
      FUN_0130af04(&local_68,&local_78);
      if (local_78 != (long *)0x0) {
        (**(code **)(*local_78 + 8))();
      }
      local_78 = (long *)0xffffffffffffffff;
      if (local_68 != (long *)0x0) {
        (**(code **)(*local_68 + 8))();
      }
      local_68 = (long *)0xffffffffffffffff;
      if (local_70 != (long *)0x0) {
        (**(code **)(*local_70 + 8))();
      }
      plVar12 = local_58;
      if ((local_58 != (long *)0x0) && (iVar10 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar10 == 1)
         ) {
                    /* try { // try from 011c4524 to 011c452b has its CatchHandler @ 011c46b8 */
        (**(code **)(*plVar12 + 0x10))(plVar12);
        goto LAB_011c452c;
      }
    }
    else {
                    /* try { // try from 011c41e0 to 011c41e7 has its CatchHandler @ 011c48f0 */
      puVar11 = operator_new(0x38);
      *puVar11 = 0x100;
                    /* try { // try from 011c41f4 to 011c41f7 has its CatchHandler @ 011c4880 */
      FUN_0132b014(puVar11 + 2);
      *(undefined8 *)(puVar11 + 0x18) = 0;
      local_60 = puVar11;
                    /* try { // try from 011c4200 to 011c4207 has its CatchHandler @ 011c486c */
      plVar12 = operator_new(0x18);
      plVar12[2] = (long)puVar11;
      *plVar12 = (long)&PTR_LAB_013f6cf0;
      plVar12[1] = 0x100000001;
      local_58 = plVar12;
                    /* try { // try from 011c4228 to 011c422f has its CatchHandler @ 011c4818 */
      puVar13 = operator_new(0x30);
      *puVar13 = puVar11;
      puVar13[1] = plVar12;
      FUN_013a0a00(1,plVar12 + 1);
      plVar12 = *(long **)(param_1 + 0xb8);
      lVar18 = *(long *)(param_1 + 0xc0);
      puVar13[2] = plVar12;
      puVar13[3] = lVar18;
      if (lVar18 != 0) {
        FUN_013a0a00(1,lVar18 + 8);
        plVar12 = *(long **)(param_1 + 0xb8);
      }
      puVar11 = local_60;
      puVar13[4] = 0;
      *(undefined1 *)(puVar13 + 5) = 0;
      *(undefined8 **)(local_60 + 0x18) = puVar13;
                    /* try { // try from 011c4270 to 011c427f has its CatchHandler @ 011c47f8 */
      FUN_011c9120(&local_70,&local_60,&local_b0);
      local_68 = local_70;
      local_70 = (long *)0x0;
      local_68[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp";
      local_68[2] = 0x6600000003c;
                    /* try { // try from 011c429c to 011c42a3 has its CatchHandler @ 011c47c0 */
      plVar14 = operator_new(0x28);
      *plVar14 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar14 + 1);
      plVar14[3] = (long)puVar11;
      plVar14[4] = (long)local_58;
      *plVar14 = (long)&PTR_LAB_013f6d40;
      if (local_58 != (long *)0x0) {
        FUN_013a0a00(1,local_58 + 1);
      }
      plVar14[1] = (long)"/builds/master/acrobits/ali/src/ali_background_work.h";
      plVar14[2] = 0x1bb00000035;
                    /* try { // try from 011c4300 to 011c430f has its CatchHandler @ 011c4794 */
      local_78 = plVar14;
      (**(code **)(*plVar12 + 0x40))(plVar12,&local_68,&local_78);
      if (local_78 != (long *)0x0) {
        (**(code **)(*local_78 + 8))();
      }
      local_78 = (long *)0xffffffffffffffff;
      if (local_68 != (long *)0x0) {
        (**(code **)(*local_68 + 8))();
      }
      local_68 = (long *)0xffffffffffffffff;
      if (local_70 != (long *)0x0) {
        (**(code **)(*local_70 + 8))();
      }
      plVar12 = local_58;
      if ((local_58 != (long *)0x0) && (iVar10 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar10 == 1)
         ) {
                    /* try { // try from 011c437c to 011c4383 has its CatchHandler @ 011c46bc */
        (**(code **)(*plVar12 + 0x10))(plVar12);
LAB_011c452c:
        iVar10 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
        if (iVar10 == 1) {
          (**(code **)(*plVar12 + 8))(plVar12);
        }
      }
    }
    puVar17 = *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 200);
    *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 200) = puVar13;
    if ((puVar17 != puVar13) && (puVar17 != (undefined8 *)0x0)) {
      FUN_011c76b8(puVar17);
      operator_delete(puVar17);
    }
    FUN_011c5110(&local_b0);
    lVar18 = *(long *)(param_1 + 0x6d0);
    iVar10 = *(int *)(lVar18 + 0x98);
    puVar1 = (undefined4 *)(uVar19 + (long)*param_3 * 0x20);
    if (iVar10 == *(int *)(lVar18 + 0x9c)) {
                    /* try { // try from 011c45a0 to 011c45a7 has its CatchHandler @ 011c478c */
      FUN_0118a52c(lVar18 + 0x90,(long)iVar10,0);
    }
    else {
      puVar2 = (undefined4 *)(*(long *)(lVar18 + 0x90) + (long)iVar10 * 0x20);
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
      *(int *)(lVar18 + 0x98) = *(int *)(lVar18 + 0x98) + 1;
    }
    puVar13 = local_88;
    *param_3 = *param_3 + 1;
    if (local_88 != (undefined8 *)0x0) {
      pvVar16 = (void *)local_88[1];
      if (pvVar16 != (void *)0x0) {
        FUN_00d8f63c(pvVar16);
        operator_delete(pvVar16);
      }
      pvVar16 = (void *)*puVar13;
      puVar13[1] = 0xffffffffffffffff;
      if (pvVar16 != (void *)0x0) {
        FUN_011eaa98(pvVar16);
        operator_delete(pvVar16);
      }
      operator_delete(puVar13);
    }
    iVar10 = 0xff;
    uVar15 = 0xff;
    puVar11 = local_80;
    uVar6 = 0xff;
    iVar7 = 0xff;
    if (local_80 == (undefined2 *)0x0) goto LAB_011c4694;
  }
  iVar10 = iVar7;
  uVar15 = uVar6;
  *(undefined4 *)(puVar11 + 8) = 0;
  pvVar16 = *(void **)(puVar11 + 4);
  if (*(int *)(puVar11 + 10) != 0) {
    memset(pvVar16,0,(long)*(int *)(puVar11 + 10));
    pvVar16 = *(void **)(puVar11 + 4);
  }
  if (pvVar16 != (void *)0x0) {
    operator_delete__(pvVar16);
  }
  operator_delete(puVar11);
LAB_011c4694:
  return uVar15 | iVar10 << 8;
}

