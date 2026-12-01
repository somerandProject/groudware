// rea decompile_all
// name: FUN_00eaa22c
// address: 0xeaa22c
// body: available
// range: 0xeaa22c-0xeaa923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eaa304) */
/* WARNING: Removing unreachable block (ram,0x00eaa31c) */

void FUN_00eaa22c(long param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  uint uVar10;
  long lVar11;
  undefined4 *puVar12;
  long *plVar13;
  long lVar14;
  uint uVar15;
  void *pvVar16;
  ulong uVar17;
  char *local_170;
  undefined4 local_168;
  undefined1 auStack_160 [8];
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined8 local_140;
  undefined8 local_118;
  undefined8 local_110;
  char *local_108;
  undefined4 local_100;
  undefined1 auStack_f8 [8];
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  void *local_c0;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char local_8c [4];
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [12];
  
  local_148 = (char *)((long)&local_140 + 4);
  local_140 = local_140 & 0xffffff0000000000;
                    /* try { // try from 00eaa268 to 00eaa277 has its CatchHandler @ 00eaaa20 */
  uVar5 = FUN_012372a8();
  FUN_01170538(&local_148,uVar5);
  local_98 = "";
  if (local_148 != (char *)0x0) {
    local_98 = local_148;
  }
  local_90 = (undefined4)local_140;
                    /* try { // try from 00eaa298 to 00eaa29f has its CatchHandler @ 00eaaa1c */
  uVar7 = FUN_0121b4a8(&local_98);
  local_90 = 0xc;
  local_98 = "arrival-time";
                    /* try { // try from 00eaa2bc to 00eaa2c3 has its CatchHandler @ 00eaa9ec */
  lVar8 = FUN_008ad5b4(param_2 + 4,&local_98);
  lVar11 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar7;
  if (*(int *)(lVar11 + -4) != 0) {
    pvVar16 = (void *)(lVar11 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar16);
    if (iVar6 == 1) {
      operator_delete__(pvVar16);
    }
  }
  FUN_0121c4d4(&local_148);
  uVar10 = *(uint *)(param_2 + 5);
  lVar8 = param_2[4];
  if (uVar10 == 0) {
    uVar17 = 0;
LAB_00eaa390:
    if ((uint)uVar17 == uVar10) goto LAB_00eaa398;
    lVar11 = *(long *)(lVar8 + (long)(int)(uint)uVar17 * 8);
    if (uVar10 == 0) goto LAB_00eaa3f8;
LAB_00eaa3a0:
    uVar17 = 0;
    do {
      pvVar16 = (void *)**(undefined8 **)(lVar8 + uVar17 * 8);
      iVar2 = *(int *)((long)pvVar16 + -4);
      bVar4 = iVar2 == 4;
      iVar6 = iVar2;
      if (3 < iVar2) {
        iVar6 = 4;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar16,&DAT_002bf363,(long)iVar6);
        bVar4 = false;
        if (iVar6 == 0) {
          bVar4 = iVar2 == 4;
        }
      }
      if (bVar4) goto LAB_00eaa3fc;
      uVar17 = uVar17 + 1;
    } while (uVar10 != uVar17);
LAB_00eaa404:
    lVar8 = 0;
  }
  else {
    uVar17 = 0;
    do {
      pvVar16 = (void *)**(undefined8 **)(lVar8 + uVar17 * 8);
      iVar2 = *(int *)((long)pvVar16 + -4);
      bVar4 = iVar2 == 4;
      iVar6 = iVar2;
      if (3 < iVar2) {
        iVar6 = 4;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar16,&DAT_0028cdd2,(long)iVar6);
        bVar4 = false;
        if (iVar6 == 0) {
          bVar4 = iVar2 == 4;
        }
      }
      if (bVar4) goto LAB_00eaa390;
      uVar17 = uVar17 + 1;
    } while (uVar10 != uVar17);
LAB_00eaa398:
    lVar11 = 0;
    if (uVar10 != 0) goto LAB_00eaa3a0;
LAB_00eaa3f8:
    uVar17 = 0;
LAB_00eaa3fc:
    if ((uint)uVar17 == uVar10) goto LAB_00eaa404;
    lVar8 = *(long *)(lVar8 + (long)(int)(uint)uVar17 * 8);
  }
  local_90 = 0;
  local_98 = local_8c;
  local_88 = local_7c;
  local_78 = local_6c;
  local_8c[0] = '\0';
  local_80 = 0;
  local_7c[0] = 0;
  local_70 = 0;
  local_6c[0] = 0;
  if (lVar11 == 0) goto LAB_00eaa838;
  puVar12 = *(undefined4 **)(lVar11 + 8);
  local_a8 = &DAT_002bc31a;
  if (puVar12 != (undefined4 *)0x0) {
    local_a8 = puVar12;
  }
  local_a0 = puVar12[-1];
                    /* try { // try from 00eaa460 to 00eaa46b has its CatchHandler @ 00eaa9d8 */
  uVar17 = FUN_00eaaa34(&local_98,&local_a8);
  if ((uVar17 & 1) == 0) goto LAB_00eaa838;
  if (lVar8 == 0) {
LAB_00eaa608:
    local_b8 = (undefined1 *)((long)&uStack_b0 + 4);
    uStack_b0 = 0;
                    /* try { // try from 00eaa618 to 00eaa627 has its CatchHandler @ 00eaa9b8 */
    FUN_00e9548c(&local_148,&local_98,&local_b8);
    FUN_0121c4d4(&local_b8);
    plVar1 = (long *)(param_1 + 0x10);
                    /* try { // try from 00eaa634 to 00eaa63f has its CatchHandler @ 00eaa9c8 */
    iVar6 = FUN_00ead83c(plVar1,&local_148);
    if ((iVar6 == *(int *)(param_1 + 0x18)) ||
       (pvVar16 = *(void **)(*plVar1 + (long)iVar6 * 0x10 + 8), pvVar16 == (void *)0x0)) {
                    /* try { // try from 00eaa65c to 00eaa663 has its CatchHandler @ 00eaa9b0 */
      pvVar16 = operator_new(0x10);
                    /* try { // try from 00eaa668 to 00eaa66b has its CatchHandler @ 00eaa9a0 */
      FUN_0122ab08();
      local_b8 = (undefined1 *)0x0;
                    /* try { // try from 00eaa670 to 00eaa67f has its CatchHandler @ 00eaa988 */
      local_c0 = pvVar16;
      FUN_00eaab0c(plVar1,&local_148,&local_c0);
      pvVar3 = local_c0;
      if (local_c0 != (void *)0x0) {
        thunk_FUN_0122acec(local_c0);
        operator_delete(pvVar3);
      }
      local_c0 = (void *)0xffffffffffffffff;
    }
    local_c8 = 8;
    local_d8 = 4;
    puVar12 = *(undefined4 **)(lVar11 + 8);
    local_e0 = &DAT_0028cdd2;
    local_d0 = "presence";
    local_f0 = &DAT_002bc31a;
    if (puVar12 != (undefined4 *)0x0) {
      local_f0 = puVar12;
    }
    local_e8 = puVar12[-1];
                    /* try { // try from 00eaa6e0 to 00eaa6f3 has its CatchHandler @ 00eaa9b4 */
    puVar9 = (undefined8 *)FUN_0122baa0(pvVar16,&local_d0,&local_e0,&local_f0);
    if (puVar9 == (undefined8 *)0x0) {
                    /* try { // try from 00eaa77c to 00eaa787 has its CatchHandler @ 00eaa974 */
      puVar9 = (undefined8 *)FUN_0122b440(pvVar16,param_2);
    }
    else {
      uVar7 = *puVar9;
      *puVar9 = *param_2;
      *param_2 = uVar7;
      uVar7 = puVar9[1];
      puVar9[1] = param_2[1];
      param_2[1] = uVar7;
      uVar7 = puVar9[2];
      puVar9[2] = param_2[2];
      param_2[2] = uVar7;
      uVar5 = *(undefined4 *)(puVar9 + 3);
      *(undefined4 *)(puVar9 + 3) = *(undefined4 *)(param_2 + 3);
      *(undefined4 *)(param_2 + 3) = uVar5;
      uVar5 = *(undefined4 *)((long)puVar9 + 0x1c);
      *(undefined4 *)((long)puVar9 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
      *(undefined4 *)((long)param_2 + 0x1c) = uVar5;
      uVar7 = puVar9[4];
      puVar9[4] = param_2[4];
      param_2[4] = uVar7;
      uVar5 = *(undefined4 *)(puVar9 + 5);
      *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(param_2 + 5);
      *(undefined4 *)(param_2 + 5) = uVar5;
      uVar5 = *(undefined4 *)((long)puVar9 + 0x2c);
      *(undefined4 *)((long)puVar9 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
      *(undefined4 *)((long)param_2 + 0x2c) = uVar5;
    }
    lVar8 = *(long *)(param_1 + 0x308);
    if (lVar8 != 0) {
      lVar11 = *(long *)(param_1 + 8);
      local_108 = "";
      if (local_148 != (char *)0x0) {
        local_108 = local_148;
      }
      local_100 = (undefined4)local_140;
                    /* try { // try from 00eaa7ac to 00eaa7bb has its CatchHandler @ 00eaa9c8 */
      FUN_00ea7030(auStack_f8,puVar9,&local_108,pvVar16);
                    /* try { // try from 00eaa7c0 to 00eaa7cb has its CatchHandler @ 00eaa978 */
      FUN_00cdbe78(lVar8,lVar11 + 0x10,auStack_f8);
      FUN_00cdc2ec(auStack_f8);
    }
    FUN_0121c4d4(&local_148);
    goto LAB_00eaa838;
  }
  plVar13 = *(long **)(lVar8 + 8);
  plVar1 = (long *)&DAT_002bc31a;
  if (plVar13 != (long *)0x0) {
    plVar1 = plVar13;
  }
  switch(*(undefined4 *)((long)plVar13 + -4)) {
  case 9:
    if (*plVar1 == 0x6269726373627573 && (char)plVar1[1] == 'e') {
      local_148 = (char *)((long)&local_140 + 4);
      local_140 = 0;
                    /* try { // try from 00eaa4e8 to 00eaa4f7 has its CatchHandler @ 00eaa970 */
      FUN_00e9548c(&local_b8,&local_98,&local_148);
      FUN_0121c4d4(&local_148);
      plVar1 = (long *)(param_1 + 0x20);
                    /* try { // try from 00eaa504 to 00eaa50f has its CatchHandler @ 00eaa96c */
      iVar6 = FUN_00eabf14(plVar1,&local_b8);
      if ((iVar6 == *(int *)(param_1 + 0x28)) ||
         (puVar9 = *(undefined8 **)(*plVar1 + (long)iVar6 * 0x10 + 8), puVar9 == (undefined8 *)0x0))
      {
                    /* try { // try from 00eaa870 to 00eaa877 has its CatchHandler @ 00eaa968 */
        FUN_00eaadcc(&local_110);
                    /* try { // try from 00eaa87c to 00eaa883 has its CatchHandler @ 00eaa958 */
        FUN_00eaad48(local_110,param_2);
        local_118 = local_110;
        local_110 = 0;
                    /* try { // try from 00eaa88c to 00eaa89b has its CatchHandler @ 00eaa948 */
        FUN_00eaae10(plVar1,&local_b8,&local_118);
        FUN_00695fbc(&local_118);
        lVar8 = *(long *)(param_1 + 0x308);
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        if (lVar8 != 0) {
          lVar11 = *(long *)(param_1 + 8);
          local_158 = "application/watcherinfo+xml";
          local_150 = 0x1b;
                    /* try { // try from 00eaa8d0 to 00eaa8db has its CatchHandler @ 00eaa944 */
          FUN_00ea6f9c(&local_148,&local_158);
                    /* try { // try from 00eaa8e0 to 00eaa8eb has its CatchHandler @ 00eaa934 */
          FUN_00ea76d0(auStack_160,param_1,*(undefined4 *)(param_1 + 0x30));
                    /* try { // try from 00eaa8f0 to 00eaa8ff has its CatchHandler @ 00eaa924 */
          FUN_00cda204(lVar8,lVar11 + 0x10,&local_148,auStack_160);
          FUN_00695fbc(auStack_160);
          FUN_006a7584(&local_148);
        }
        FUN_00695fbc(&local_110);
      }
      else {
        uVar7 = *puVar9;
        *puVar9 = *param_2;
        *param_2 = uVar7;
        uVar7 = puVar9[1];
        puVar9[1] = param_2[1];
        param_2[1] = uVar7;
        uVar7 = puVar9[2];
        puVar9[2] = param_2[2];
        param_2[2] = uVar7;
        uVar5 = *(undefined4 *)(puVar9 + 3);
        *(undefined4 *)(puVar9 + 3) = *(undefined4 *)(param_2 + 3);
        *(undefined4 *)(param_2 + 3) = uVar5;
        uVar5 = *(undefined4 *)((long)puVar9 + 0x1c);
        *(undefined4 *)((long)puVar9 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
        *(undefined4 *)((long)param_2 + 0x1c) = uVar5;
        uVar7 = puVar9[4];
        puVar9[4] = param_2[4];
        param_2[4] = uVar7;
        uVar5 = *(undefined4 *)(puVar9 + 5);
        *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(param_2 + 5);
        *(undefined4 *)(param_2 + 5) = uVar5;
        uVar5 = *(undefined4 *)((long)puVar9 + 0x2c);
        *(undefined4 *)((long)puVar9 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
        *(undefined4 *)((long)param_2 + 0x2c) = uVar5;
      }
      FUN_0121c4d4(&local_b8);
      goto LAB_00eaa838;
    }
    break;
  case 10:
    lVar11 = *plVar1;
    uVar10 = (uint)*(ushort *)(plVar1 + 1);
    uVar15 = 0x6465;
    lVar14 = 0x6269726373627573;
    goto LAB_00eaa800;
  case 0xb:
    if (*plVar1 == 0x616c696176616e75 && *(long *)((long)plVar1 + 3) == 0x656c62616c696176)
    goto LAB_00eaa608;
    break;
  case 0xc:
    lVar11 = *plVar1;
    uVar10 = *(uint *)(plVar1 + 1);
    lVar14 = 0x7263736275736e75;
    uVar15 = 0x64656269;
LAB_00eaa800:
    if (lVar11 == lVar14 && uVar10 == uVar15) goto LAB_00eaa838;
  }
  local_168 = 5;
  local_170 = "probe";
  uVar17 = FUN_0099a5e4((undefined8 *)(lVar8 + 8),&local_170);
  if ((uVar17 & 1) != 0) {
                    /* try { // try from 00eaa830 to 00eaa837 has its CatchHandler @ 00eaa9d8 */
    FUN_00ea9594(param_1);
  }
LAB_00eaa838:
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_98);
  return;
}

