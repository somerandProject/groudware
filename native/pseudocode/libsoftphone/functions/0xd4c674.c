// rea decompile_all
// name: FUN_00d4c674
// address: 0xd4c674
// body: available
// range: 0xd4c674-0xd4d07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4c674(long *param_1,long param_2,long *param_3)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  void *pvVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  int *piVar14;
  int *piVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  int *local_148;
  int *local_140;
  int *local_138;
  int *local_130;
  int *local_128;
  void *local_120;
  void *local_118;
  int *local_110;
  undefined4 local_108;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  int *local_b0;
  undefined8 uStack_a8;
  int *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *local_78;
  int iStack_70;
  undefined4 uStack_6c;
  
  lVar11 = *param_1;
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x1f4b0000002a,lVar11 + 0x10,
               0,uVar8);
  piVar15 = local_110;
  if (local_110 != (int *)0x0) {
    local_78 = (int *)0x0;
    iStack_70 = 0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = (int *)&DAT_0029b1fb;
                    /* try { // try from 00d4c708 to 00d4c7f7 has its CatchHandler @ 00d4d1a4 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,iStack_70);
    piVar15 = piVar15 + 0x10;
    local_b0 = local_78;
    FUN_0117db64(piVar15,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x21;
    local_c0 = "Rtp::Session::Ice::processRequest";
    local_d0 = local_88;
    FUN_0117d7a0(piVar15,&local_c0,&local_d0);
    FUN_0117dc58(piVar15,&local_e0);
    piVar15 = local_110;
    local_e0 = &DAT_0029b1fb;
    local_78 = (int *)0x0;
    iStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = (int *)&DAT_0029b1fb;
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,iStack_70);
    piVar15 = piVar15 + 0x10;
    local_b0 = local_78;
    FUN_0117db64(piVar15,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x24;
    local_c0 = "\nReceived connectivity check packet.";
    local_d0 = local_88;
    FUN_0117d7a0(piVar15,&local_c0,&local_d0);
    FUN_0117dc58(piVar15,&local_e0);
    local_88 = &DAT_0029b1fb;
    local_78 = (int *)0x28207d;
    iStack_70 = 0xd;
    uStack_80 = 3;
                    /* try { // try from 00d4c820 to 00d4c82f has its CatchHandler @ 00d4d180 */
    uVar8 = FUN_00a00e08(&local_110,&local_78,&local_88,*param_3 + 8);
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    local_78 = (int *)0x2ae42a;
    iStack_70 = 0xe;
                    /* try { // try from 00d4c854 to 00d4c85f has its CatchHandler @ 00d4d17c */
    uVar8 = FUN_00a00e08(uVar8,&local_78,&local_88,*param_3 + 0x40);
                    /* try { // try from 00d4c86c to 00d4c873 has its CatchHandler @ 00d4d178 */
    FUN_01168330(&local_a0,*param_3 + 0x78);
    local_88 = &DAT_0029b1fb;
    iStack_70 = 0xf;
    local_78 = (int *)0x279731;
    uStack_80 = 3;
                    /* try { // try from 00d4c894 to 00d4c8a7 has its CatchHandler @ 00d4d168 */
    FUN_008ad3f0(uVar8,&local_78,&local_88,&local_a0);
    FUN_0121c4d4(&local_a0);
  }
  FUN_0109275c(&local_110);
  if (*(int *)(param_2 + 0x78) == 2) {
    return;
  }
  lVar16 = *param_3;
  local_88 = (undefined *)0x0;
  lVar11 = lVar16 + 0x90;
  uVar9 = FUN_01166aa0(lVar11,0x802a);
  if (*(int *)(lVar16 + 0x98) == (int)uVar9) {
    uVar9 = FUN_01166aa0(lVar11,0x8029);
    if (*(int *)(lVar16 + 0x98) != (int)uVar9) {
      uVar6 = 0;
LAB_00d4c948:
      uVar8 = FUN_01164030(&local_88,lVar11,(int)uVar9 + 4,uVar9 >> 0x20);
      if ((uVar6 & 1) != ((uint)uVar8 & 1)) goto LAB_00d4c96c;
    }
  }
  else {
    uVar6 = FUN_01164030(&local_88,lVar11,(int)uVar9 + 4,uVar9 >> 0x20);
    uVar9 = FUN_01166aa0(lVar11,0x8029);
    if (*(int *)(lVar16 + 0x98) != (int)uVar9) goto LAB_00d4c948;
    if ((uVar6 & 1) == 0) goto LAB_00d4ca28;
    uVar8 = 0;
    uVar6 = 1;
LAB_00d4c96c:
    if (((uVar6 & 1) == 0) || ((int)param_1[1] != 0)) {
      if ((int)param_1[1] != 1 || (((uint)uVar8 ^ 0xffffffff) & 1) != 0) goto LAB_00d4ca28;
      if ((undefined *)param_1[2] < local_88) {
        local_120 = (void *)*param_3;
        *param_3 = 0;
                    /* try { // try from 00d4c9f0 to 00d4c9fb has its CatchHandler @ 00d4d090 */
        FUN_00d4ddcc(uVar8,param_2,&local_120);
        pvVar4 = local_120;
        if (local_120 == (void *)0x0) {
          return;
        }
        FUN_00d5533c(local_120);
        operator_delete(pvVar4);
        return;
      }
    }
    else if (local_88 <= (undefined *)param_1[2]) {
      local_118 = (void *)*param_3;
      *param_3 = 0;
                    /* try { // try from 00d4c994 to 00d4c99f has its CatchHandler @ 00d4d0d4 */
      FUN_00d4ddcc(uVar8,param_2,&local_118);
      pvVar4 = local_118;
      if (local_118 == (void *)0x0) {
        return;
      }
      FUN_00d5533c(local_118);
      operator_delete(pvVar4);
      return;
    }
    FUN_00d4b7b4(param_1);
  }
LAB_00d4ca28:
  lVar17 = *(long *)(param_2 + 0xd8);
  plVar1 = (long *)(lVar17 + 0x100);
  if (*(int *)(lVar17 + 0x108) == 0) {
LAB_00d4cabc:
                    /* try { // try from 00d4cabc to 00d4cac3 has its CatchHandler @ 00d4d164 */
    local_a0 = (int *)0x0;
    FUN_00d47ddc(&local_128);
    piVar15 = local_a0;
    local_a0 = local_128;
    local_128 = piVar15;
    if (piVar15 != (int *)0x0) {
                    /* try { // try from 00d4cad8 to 00d4cadb has its CatchHandler @ 00d4d140 */
      FUN_010fa9c8();
    }
                    /* try { // try from 00d4cae0 to 00d4cb0f has its CatchHandler @ 00d4d160 */
    piVar15 = local_a0;
    uVar9 = FUN_01166aa0(lVar11,0x24);
    if ((*(int *)(lVar16 + 0x98) == (int)uVar9) ||
       (uVar9 = FUN_01164120(piVar15 + 2,lVar11,(int)uVar9 + 4,uVar9 >> 0x20), piVar15 = local_a0,
       (uVar9 & 1) == 0)) goto LAB_00d4d050;
    lVar12 = *param_3;
                    /* try { // try from 00d4cb24 to 00d4cb53 has its CatchHandler @ 00d4d164 */
    FUN_0121cbc8(local_a0 + 8,lVar12 + 0x40,0,0x7fffffff);
    uVar18 = *(undefined8 *)(lVar12 + 0x58);
    uVar8 = *(undefined8 *)(lVar12 + 0x50);
    *(undefined8 *)((long)piVar15 + 0x3e) = *(undefined8 *)(lVar12 + 0x5e);
    *(undefined8 *)(piVar15 + 0xe) = uVar18;
    *(undefined8 *)(piVar15 + 0xc) = uVar8;
    FUN_0121cbc8(piVar15 + 0x12,lVar12 + 0x68,0,0x7fffffff);
    piVar15 = (int *)((ulong)&local_110 | 4);
    iVar7 = 100;
    local_a0[1] = 2;
    while( true ) {
      piVar15[0] = 0;
      piVar15[1] = 0;
      piVar15[2] = 0;
      piVar15[3] = 0;
      *(undefined8 *)((long)piVar15 + 0xe) = 0;
      local_110 = (int *)CONCAT44(local_110._4_4_,1);
                    /* try { // try from 00d4cb7c to 00d4cb87 has its CatchHandler @ 00d4d190 */
      FUN_0104f834(&local_110,iVar7);
      iStack_70 = (int)local_110 + -1;
                    /* try { // try from 00d4cba0 to 00d4cba7 has its CatchHandler @ 00d4d18c */
      local_78 = piVar15;
      FUN_0121cc9c(local_a0 + 4,&local_78);
                    /* try { // try from 00d4cbb0 to 00d4cbbb has its CatchHandler @ 00d4d188 */
      FUN_00d4df34(&local_110,plVar1,local_a0 + 4);
      if (local_110 == (int *)0x0) break;
                    /* try { // try from 00d4cbc4 to 00d4cbc7 has its CatchHandler @ 00d4d184 */
      FUN_010fa9c8();
      iVar7 = iVar7 + 1;
    }
    *local_a0 = *(int *)*param_3;
    iVar7 = *(int *)(lVar17 + 0x108);
    if (iVar7 != *(int *)(lVar17 + 0x10c)) {
      *(int **)(*plVar1 + (long)iVar7 * 8) = local_a0;
                    /* try { // try from 00d4ce10 to 00d4ce13 has its CatchHandler @ 00d4d164 */
      FUN_010fa9b8();
      *(int *)(lVar17 + 0x108) = *(int *)(lVar17 + 0x108) + 1;
      iVar7 = *(int *)(param_2 + 0x48);
      goto joined_r0x00d4caa8;
    }
                    /* try { // try from 00d4cbf0 to 00d4cc03 has its CatchHandler @ 00d4d164 */
    FUN_00d663dc(plVar1,(long)iVar7,0,&local_a0,1);
    if (*(int *)(param_2 + 0x48) != 0) goto LAB_00d4cc0c;
LAB_00d4caac:
    local_78 = (int *)0x0;
  }
  else {
    lVar12 = *param_3;
    uVar9 = 0;
    do {
      uVar10 = FUN_009fa6cc(*(long *)(*plVar1 + uVar9 * 8) + 0x20,lVar12 + 0x40);
      if ((uVar10 & 1) != 0) {
        uVar6 = *(uint *)(lVar17 + 0x108);
        break;
      }
      uVar6 = *(uint *)(lVar17 + 0x108);
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar6);
    local_a0 = (int *)0x0;
    if (((int)uVar6 <= (int)uVar9) ||
       (piVar15 = *(int **)(*plVar1 +
                           (-(uVar9 >> 0x1f & 1) & 0xfffffff800000000 | (uVar9 & 0xffffffff) << 3)),
       piVar15 == (int *)0x0)) goto LAB_00d4cabc;
                    /* try { // try from 00d4ca98 to 00d4ca9f has its CatchHandler @ 00d4d110 */
    FUN_010fa9b8(piVar15);
    iVar7 = *(int *)(param_2 + 0x48);
    local_a0 = piVar15;
joined_r0x00d4caa8:
    if (iVar7 == 0) goto LAB_00d4caac;
LAB_00d4cc0c:
    lVar17 = *param_3;
    uVar9 = 0;
    do {
      uVar10 = FUN_009fa6cc(*(long *)(*(long *)(param_2 + 0x40) + uVar9 * 8) + 0x20,lVar17 + 8);
      if ((uVar10 & 1) != 0) {
        uVar6 = *(uint *)(param_2 + 0x48);
        break;
      }
      uVar6 = *(uint *)(param_2 + 0x48);
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar6);
    local_78 = (int *)0x0;
    if ((int)uVar9 < (int)uVar6) {
      piVar15 = *(int **)(*(long *)(param_2 + 0x40) +
                         (-(uVar9 >> 0x1f & 1) & 0xfffffff800000000 | (uVar9 & 0xffffffff) << 3));
      if (piVar15 != (int *)0x0) {
                    /* try { // try from 00d4cc68 to 00d4cc6f has its CatchHandler @ 00d4d0a0 */
        FUN_010fa9b8(piVar15);
      }
      local_78 = piVar15;
    }
  }
  piVar15 = local_78;
  uVar6 = *(uint *)(param_2 + 0x70);
  if (uVar6 == 0) {
    uVar9 = 0;
LAB_00d4ccd0:
    local_b0 = (int *)0x0;
    if ((int)uVar9 < (int)uVar6) {
      piVar14 = *(int **)(*(long *)(param_2 + 0x68) + (long)(int)uVar9 * 8);
      if (piVar14 != (int *)0x0) {
                    /* try { // try from 00d4cce8 to 00d4ccef has its CatchHandler @ 00d4d0a8 */
        FUN_010fbeac(piVar14);
      }
      local_b0 = piVar14;
    }
  }
  else {
    uVar9 = 0;
    do {
      puVar13 = *(undefined8 **)(*(long *)(param_2 + 0x68) + uVar9 * 8);
      piVar14 = (int *)*puVar13;
      piVar2 = (int *)puVar13[1];
      iVar7 = *piVar14;
      if (((iVar7 == *piVar2 && iVar7 == *(int *)*param_3) && piVar14 == local_78) &&
          piVar2 == local_a0) goto LAB_00d4ccd0;
      uVar9 = uVar9 + 1;
    } while (uVar6 != uVar9);
    local_b0 = (int *)0x0;
  }
  if ((int)param_1[1] == 1) {
                    /* try { // try from 00d4cd00 to 00d4cd0b has its CatchHandler @ 00d4d114 */
    iVar7 = FUN_01166aa0(lVar11,0x25);
    bVar5 = *(int *)(lVar16 + 0x98) != iVar7;
    bVar3 = bVar5;
    if (local_b0 != (int *)0x0) goto LAB_00d4cd88;
LAB_00d4cd24:
    local_138 = piVar15;
    if (piVar15 != (int *)0x0) {
                    /* try { // try from 00d4cd2c to 00d4cd33 has its CatchHandler @ 00d4d144 */
      FUN_010fa9b8(piVar15);
    }
    local_140 = local_a0;
    uVar8 = 0;
    if (local_a0 != (int *)0x0) {
                    /* try { // try from 00d4cd40 to 00d4cd43 has its CatchHandler @ 00d4d0cc */
      uVar8 = FUN_010fa9b8();
    }
    local_c0 = (char *)CONCAT44(local_c0._4_4_,(int)param_1[1]);
                    /* try { // try from 00d4cd4c to 00d4cd5f has its CatchHandler @ 00d4d0f8 */
    FUN_00d54d40(&local_110,uVar8,&local_138,&local_140,&local_c0);
    piVar14 = local_110;
    local_110 = (int *)0x0;
    if (piVar14 != (int *)0x0) {
                    /* try { // try from 00d4cd6c to 00d4cd73 has its CatchHandler @ 00d4d0bc */
      FUN_010fbeac(piVar14);
    }
    FUN_00d54e14(local_110);
    piVar2 = local_b0;
    local_b0 = piVar14;
    if (piVar2 != (int *)0x0) {
                    /* try { // try from 00d4ce40 to 00d4ce43 has its CatchHandler @ 00d4d0b8 */
      FUN_010fbebc();
    }
    if (local_140 != (int *)0x0) {
                    /* try { // try from 00d4ce4c to 00d4ce4f has its CatchHandler @ 00d4d0b4 */
      FUN_010fa9c8();
    }
    if (local_138 != (int *)0x0) {
                    /* try { // try from 00d4ce58 to 00d4ce5b has its CatchHandler @ 00d4d0b0 */
      FUN_010fa9c8();
    }
    local_110 = local_b0 + 0xd;
    local_108 = 0xc;
                    /* try { // try from 00d4ce70 to 00d4ce87 has its CatchHandler @ 00d4d144 */
    FUN_011639b4(&local_110);
    local_148 = local_b0;
    if (local_b0 != (int *)0x0) {
      FUN_010fbeac();
    }
                    /* try { // try from 00d4ce8c to 00d4ce93 has its CatchHandler @ 00d4d0e8 */
    FUN_010fc3cc(param_2 + 0x68,&local_148);
    if (local_148 != (int *)0x0) {
                    /* try { // try from 00d4ce9c to 00d4ce9f has its CatchHandler @ 00d4d0ac */
      FUN_010fbebc();
    }
    local_b0[0xb] = 1;
    *(bool *)(local_b0 + 10) = bVar3;
    if (*(int *)(param_2 + 0xa8) < *(int *)(param_2 + 0xac)) {
                    /* try { // try from 00d4cebc to 00d4cf3f has its CatchHandler @ 00d4d144 */
      FUN_00d66974(param_2 + 0xa0,0,0,&local_b0,1);
    }
    else {
      FUN_00d66d70(param_2 + 0xa0,0,0,&local_b0,1);
    }
  }
  else {
    bVar5 = false;
    bVar3 = false;
    if (local_b0 == (int *)0x0) goto LAB_00d4cd24;
LAB_00d4cd88:
    lVar11 = param_2 + 0xa0;
    switch(local_b0[0xb]) {
    case 0:
    case 1:
      lVar16 = 0;
      iVar7 = *(int *)(param_2 + 0xa8);
      do {
        if (-lVar16 == (long)iVar7) goto LAB_00d4cde0;
        lVar17 = lVar16 * 8;
        lVar16 = lVar16 + -1;
      } while (*(int **)(*(long *)(param_2 + 0xa0) + (long)iVar7 * 8 + -8 + lVar17) != local_b0);
      if ((int)lVar16 == 0) {
LAB_00d4cde0:
        if (iVar7 < *(int *)(param_2 + 0xac)) {
                    /* try { // try from 00d4cdec to 00d4ce03 has its CatchHandler @ 00d4d09c */
          FUN_00d66974(lVar11,0,0,&local_b0,1);
        }
        else {
                    /* try { // try from 00d4cf98 to 00d4cfaf has its CatchHandler @ 00d4d09c */
          FUN_00d66d70(lVar11,0,0,&local_b0,1);
        }
      }
      break;
    case 2:
      FUN_00d842a8(*(long *)(param_2 + 0x130) + 8,local_b0 + 0xc);
      if (bVar5) {
        *(undefined1 *)(local_b0 + 10) = 1;
      }
    case 4:
      local_b0[0xb] = 1;
      if (*(int *)(param_2 + 0xa8) < *(int *)(param_2 + 0xac)) {
        FUN_00d66974(lVar11,0,0,&local_b0,1);
      }
      else {
                    /* try { // try from 00d4cf7c to 00d4cf93 has its CatchHandler @ 00d4d144 */
        FUN_00d66d70(lVar11,0,0,&local_b0,1);
      }
      break;
    case 3:
      if (bVar5) {
                    /* try { // try from 00d4cf4c to 00d4cf57 has its CatchHandler @ 00d4d08c */
        FUN_00d4e014(&local_110,param_2 + 0x90,&local_b0);
        piVar14 = local_b0;
        if (local_110 == (int *)0x0) {
          local_130 = local_b0;
          if (local_b0 == (int *)0x0) {
            local_130 = (int *)0x0;
          }
          else {
                    /* try { // try from 00d4cf6c to 00d4cf73 has its CatchHandler @ 00d4d07c */
            FUN_010fbeac(local_b0);
            local_130 = local_110;
          }
          local_110 = piVar14;
          FUN_00d47f18(&local_130);
        }
        *(undefined1 *)(local_110 + 10) = 1;
        FUN_00d47f18(&local_110);
      }
    }
  }
  piVar14 = (int *)*param_3;
  *param_3 = 0;
  piVar14[0x1e] = 2;
  piVar14[0x26] = 0;
                    /* try { // try from 00d4d000 to 00d4d003 has its CatchHandler @ 00d4d130 */
  uVar8 = FUN_00d4ede4(piVar14 + 0x24,piVar14 + 0x10,piVar14 + 0x20);
                    /* try { // try from 00d4d00c to 00d4d017 has its CatchHandler @ 00d4d120 */
  local_110 = piVar14;
  FUN_00d4bbbc(uVar8,param_2,&local_110);
  piVar14 = local_110;
  if (local_110 != (int *)0x0) {
    FUN_00d5533c(local_110);
    operator_delete(piVar14);
  }
  if (local_b0 != (int *)0x0) {
                    /* try { // try from 00d4d040 to 00d4d043 has its CatchHandler @ 00d4d11c */
    FUN_010fbebc();
  }
  if (piVar15 != (int *)0x0) {
                    /* try { // try from 00d4d048 to 00d4d04f has its CatchHandler @ 00d4d118 */
    FUN_010fa9c8(piVar15);
  }
LAB_00d4d050:
  if (local_a0 != (int *)0x0) {
                    /* try { // try from 00d4d058 to 00d4d05b has its CatchHandler @ 00d4d15c */
    FUN_010fa9c8();
  }
  return;
}

