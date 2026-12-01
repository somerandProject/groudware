// rea decompile_all
// name: FUN_00d48c84
// address: 0xd48c84
// body: available
// range: 0xd48c84-0xd4997f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d48c84(long *param_1,long *param_2)

{
  long *plVar1;
  char *pcVar2;
  byte bVar3;
  bool bVar4;
  int *piVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  char *local_1c0;
  int local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  int local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  int local_178;
  char *local_170;
  undefined4 local_168;
  long local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined8 local_14c;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined2 local_13c;
  undefined2 uStack_13a;
  undefined6 local_138;
  undefined2 uStack_132;
  undefined1 auStack_130 [6];
  undefined2 uStack_12a;
  undefined1 auStack_128 [16];
  undefined4 local_118;
  undefined8 local_114;
  undefined4 local_10c;
  char *local_108;
  undefined8 uStack_100;
  long local_f8;
  undefined6 uStack_f0;
  undefined2 uStack_ea;
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  undefined1 auStack_e0 [16];
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  lVar16 = *(long *)(*param_2 + 0x28);
  (**(code **)(**(long **)(lVar16 + 0x1fbU & 0xfffffffffffffff8) + 0x10))(param_1);
  uVar13 = *(uint *)(param_1 + 1);
  uVar17 = (ulong)uVar13;
  if (uVar13 == 0) {
    uVar7 = 0;
  }
  else {
    lVar18 = *param_1;
    uVar7 = 0;
    lVar9 = lVar18 + 0x38;
    do {
      if ((*(uint *)(lVar9 + 0x1c) & 3) == 1) {
        lVar15 = lVar18 + (long)(int)uVar7 * 0x58;
        uVar7 = uVar7 + 1;
        FUN_0121cd54(lVar15,lVar9 + -0x38,0,0x7fffffff);
        FUN_0121cd54(lVar15 + 0x10,lVar9 + -0x28,0,0x7fffffff);
        uVar6 = *(undefined8 *)(lVar9 + -0x18);
        uVar8 = *(undefined8 *)(lVar9 + -10);
        *(undefined8 *)(lVar15 + 0x28) = *(undefined8 *)(lVar9 + -0x10);
        *(undefined8 *)(lVar15 + 0x20) = uVar6;
        *(undefined8 *)(lVar15 + 0x2e) = uVar8;
        FUN_0121cd54(lVar15 + 0x38,lVar9,0,0x7fffffff);
        uVar8 = *(undefined8 *)(lVar9 + 0x10);
        *(undefined8 *)(lVar15 + 0x50) = *(undefined8 *)(lVar9 + 0x18);
        *(undefined8 *)(lVar15 + 0x48) = uVar8;
      }
      lVar9 = lVar9 + 0x58;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  if (uVar13 != uVar7) {
    iVar12 = uVar7 - uVar13;
    do {
      lVar9 = (long)(int)param_1[1] + -1;
      lVar18 = *param_1 + lVar9 * 0x58;
      *(int *)(param_1 + 1) = (int)lVar9;
      FUN_0121c4d4(lVar18 + 0x38);
      FUN_0121c4d4(lVar18 + 0x10);
      FUN_0121c4d4(lVar18);
      bVar4 = iVar12 != -1;
      iVar12 = iVar12 + 1;
    } while (bVar4);
  }
  local_160 = (long)&local_158 + 4;
  local_150 = 0;
  local_13c = 0;
  local_158 = 0;
  local_14c = 0;
  local_138 = SUB86(auStack_130 + 4,0);
  uStack_132 = (undefined2)((ulong)(auStack_130 + 4) >> 0x30);
  auStack_130 = (undefined1  [6])0x0;
  uStack_12a = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  if (*(int *)(lVar16 + 200) != 0) {
                    /* try { // try from 00d48e0c to 00d48e1b has its CatchHandler @ 00d49a04 */
    FUN_011008f8(lVar16 + 0xc0,param_1,&local_160);
  }
  FUN_0121c4d4(&local_138);
  FUN_0121c4d4(&local_160);
  plVar1 = param_2 + 0x137;
  if ((((((int)param_2[0x139] == 0) && (*(short *)((long)param_2 + 0x9cc) == 0)) &&
       (*(short *)((long)param_2 + 0x9ce) == 0)) &&
      (((short)param_2[0x13a] == 0 && (*(short *)((long)param_2 + 0x9d2) == 0)))) &&
     (((*(short *)((long)param_2 + 0x9d4) == 0 &&
       ((*(short *)((long)param_2 + 0x9d6) == 0 && ((short)param_2[0x13b] == 0)))) &&
      (*(short *)((long)param_2 + 0x9da) == 0)))) {
LAB_00d4909c:
    uVar13 = *(uint *)(param_1 + 1);
    lVar16 = local_160;
  }
  else {
    iVar12 = (int)param_1[1];
    if (iVar12 != 0) {
      uVar8 = *(undefined8 *)((long)param_2 + 0x9d4);
      iVar14 = 1 - iVar12;
      piVar5 = (int *)(*param_1 + (long)iVar12 * 0x58 + -0x38);
      do {
        if (((*piVar5 != 0) && (*piVar5 == (int)param_2[0x139])) ||
           ((((((short)piVar5[1] != 0 ||
               (((*(short *)((long)piVar5 + 6) != 0 || ((short)piVar5[2] != 0)) ||
                (*(short *)((long)piVar5 + 10) != 0)))) ||
              ((((short)piVar5[3] != 0 || (*(short *)((long)piVar5 + 0xe) != 0)) ||
               ((short)piVar5[4] != 0)))) || (*(short *)((long)piVar5 + 0x12) != 0)) &&
            (((*(long *)(piVar5 + 1) == *(long *)((long)param_2 + 0x9cc) &&
              (uVar6 = *(undefined8 *)(piVar5 + 3), ((uint)uVar6 & 0xffff) == ((uint)uVar8 & 0xffff)
              )) && ((((uint)((ulong)uVar6 >> 0x10) & 0xffff) ==
                      ((uint)((ulong)uVar8 >> 0x10) & 0xffff) &&
                     ((((uint)((ulong)uVar6 >> 0x20) & 0xffff) ==
                       ((uint)((ulong)uVar8 >> 0x20) & 0xffff) &&
                      ((short)((ulong)uVar6 >> 0x30) == (short)((ulong)uVar8 >> 0x30))))))))))) {
          if (-iVar14 != iVar12) goto LAB_00d4909c;
          break;
        }
        iVar14 = iVar14 + 1;
        piVar5 = piVar5 + -0x16;
      } while (iVar14 != 1);
    }
                    /* try { // try from 00d48ffc to 00d49013 has its CatchHandler @ 00d499fc */
    FUN_0121c350(&local_108,plVar1,0,0x7fffffff);
    local_f8 = param_2[0x139];
    uVar8 = *(undefined8 *)((long)param_2 + 0x9d6);
    uStack_f0 = (undefined6)param_2[0x13a];
    uStack_ea = (undefined2)uVar8;
    uStack_e8 = (undefined4)((ulong)uVar8 >> 0x10);
    uStack_e4 = (undefined2)((ulong)uVar8 >> 0x30);
                    /* try { // try from 00d49034 to 00d49043 has its CatchHandler @ 00d499f4 */
    FUN_0121c350(auStack_e0,param_2 + 0x13c,0,0x7fffffff);
    uStack_e4 = 0;
    uStack_78 = 9;
    local_80 = "Signaling";
                    /* try { // try from 00d4905c to 00d49067 has its CatchHandler @ 00d499ec */
    FUN_0121c414(&local_90,&local_80);
    if (iVar12 == (int)param_1[1]) {
                    /* try { // try from 00d49074 to 00d490d7 has its CatchHandler @ 00d49a20 */
      uVar17 = FUN_0099721c(plVar1);
      local_114 = 0;
      local_10c = 3;
      if ((uVar17 & 1) == 0) {
        local_10c = 1;
      }
    }
    else {
      lVar16 = *param_1 + (long)iVar12 * 0x58;
      local_114 = *(undefined8 *)(lVar16 + 0x4c);
      local_10c = *(undefined4 *)(lVar16 + 0x54);
    }
    FUN_0121c350(&local_160,&local_90,0,0x7fffffff);
                    /* try { // try from 00d490dc to 00d490ef has its CatchHandler @ 00d499dc */
    FUN_0121c350(&local_150,&local_108,0,0x7fffffff);
    local_138 = uStack_f0;
    uStack_140 = (undefined4)local_f8;
    local_13c = (undefined2)((ulong)local_f8 >> 0x20);
    uStack_13a = (undefined2)((ulong)local_f8 >> 0x30);
    uStack_132 = uStack_ea;
    auStack_130 = SUB86(CONCAT26(uStack_e4,CONCAT42(uStack_e8,uStack_ea)) >> 0x10,0);
                    /* try { // try from 00d4910c to 00d4911f has its CatchHandler @ 00d499cc */
    FUN_0121c350(auStack_128,auStack_e0,0,0x7fffffff);
    local_118 = 0x20;
    FUN_0121c4d4(&local_90);
    if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00d49148 to 00d49173 has its CatchHandler @ 00d499bc */
      FUN_007cc92c(param_1,0,0,&local_160);
    }
    else {
      FUN_007cc78c(param_1,0,0,&local_160);
    }
    FUN_0121c4d4(auStack_128);
    FUN_0121c4d4(&local_150);
    FUN_0121c4d4(&local_160);
    FUN_0121c4d4(auStack_e0);
    FUN_0121c4d4(&local_108);
    uVar13 = *(uint *)(param_1 + 1);
    lVar16 = local_160;
  }
  if (uVar13 != 0) {
    if ((((((int)param_2[0x139] != 0) || (*(short *)((long)param_2 + 0x9cc) != 0)) ||
         (*(short *)((long)param_2 + 0x9ce) != 0)) ||
        (((short)param_2[0x13a] != 0 || (*(short *)((long)param_2 + 0x9d2) != 0)))) ||
       (((*(short *)((long)param_2 + 0x9d4) != 0 ||
         ((*(short *)((long)param_2 + 0x9d6) != 0 || ((short)param_2[0x13b] != 0)))) ||
        (*(short *)((long)param_2 + 0x9da) != 0)))) {
      uVar8 = *(undefined8 *)((long)param_2 + 0x9d4);
      lVar9 = 0;
      lVar18 = 0;
      local_160 = *param_1;
      do {
        iVar12 = *(int *)(local_160 + lVar9 + 0x20);
        if ((iVar12 != 0 && iVar12 == (int)param_2[0x139]) ||
           (((((((*(short *)(local_160 + lVar9 + 0x24) != 0 ||
                 (*(short *)(local_160 + lVar9 + 0x26) != 0)) ||
                (*(short *)(local_160 + lVar9 + 0x28) != 0)) ||
               ((*(short *)(local_160 + lVar9 + 0x2a) != 0 ||
                (*(short *)(local_160 + lVar9 + 0x2c) != 0)))) ||
              (*(short *)(local_160 + lVar9 + 0x2e) != 0)) ||
             ((*(short *)(local_160 + lVar9 + 0x30) != 0 ||
              (*(short *)(local_160 + lVar9 + 0x32) != 0)))) &&
            (((*(long *)(local_160 + lVar9 + 0x24) == *(long *)((long)param_2 + 0x9cc) &&
              (((uVar6 = *(undefined8 *)(local_160 + lVar9 + 0x2c),
                ((uint)uVar6 & 0xffff) == ((uint)uVar8 & 0xffff) &&
                (((uint)((ulong)uVar6 >> 0x10) & 0xffff) == ((uint)((ulong)uVar8 >> 0x10) & 0xffff))
                ) && (((uint)((ulong)uVar6 >> 0x20) & 0xffff) ==
                      ((uint)((ulong)uVar8 >> 0x20) & 0xffff))))) &&
             ((short)((ulong)uVar6 >> 0x30) == (short)((ulong)uVar8 >> 0x30))))))) {
          iVar12 = (int)lVar18;
          if ((uVar13 + iVar12 != 0) && (iVar12 != 0)) {
            uVar17 = (ulong)local_158 >> 0x20;
            local_158 = CONCAT44((int)uVar17,1 - iVar12);
                    /* try { // try from 00d4937c to 00d49383 has its CatchHandler @ 00d49990 */
            FUN_00d645ac(&local_160,-lVar18);
            lVar16 = local_160;
          }
          break;
        }
        lVar18 = lVar18 + -1;
        lVar9 = lVar9 + 0x58;
      } while ((ulong)uVar13 + lVar18 != 0);
    }
  }
  local_160 = lVar16;
  if (*(long *)(*param_2 + 0x60) == 0) {
                    /* try { // try from 00d495b8 to 00d495e3 has its CatchHandler @ 00d49a18 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_160,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x1a910000002a,param_2 + 2,
                 0,uVar8);
    lVar16 = local_160;
    if (local_160 == 0) goto LAB_00d49958;
    local_108 = (char *)0x0;
    uStack_100 = uStack_100 & 0xffffffff00000000;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (char *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d49618 to 00d4967b has its CatchHandler @ 00d49a40 */
    FUN_0117da1c(&local_108,&local_80,&local_d0,&local_90);
    lVar16 = lVar16 + 0x40;
    uStack_98 = uStack_100;
    local_a0 = local_108;
    FUN_0117db64(lVar16,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x25;
    local_b0 = "Selected feasible network interfaces.";
    local_c0 = local_80;
    FUN_0117d7a0(lVar16,&local_b0,&local_c0);
    FUN_0117dc58(lVar16,&local_d0);
    local_80 = "%{}";
    uStack_100._0_4_ = 0x20;
    local_108 = "Signalling Channel Local Address";
    uStack_78 = 3;
                    /* try { // try from 00d4969c to 00d496af has its CatchHandler @ 00d4998c */
    uVar8 = FUN_00a00e08(&local_160,&local_108,&local_80,plVar1);
    local_80 = "%{}";
    uStack_100 = CONCAT44(uStack_100._4_4_,0x21);
    local_108 = "Signalling Channel Remote Address";
    uStack_78 = 3;
                    /* try { // try from 00d496d0 to 00d496df has its CatchHandler @ 00d49988 */
    uVar8 = FUN_00a00e08(uVar8,&local_108,&local_80,param_2 + 0x13e);
    local_1b0 = "Feasible Network Interfaces";
    local_108 = (char *)((long)&uStack_100 + 4);
    local_1a8 = 0x1b;
    uStack_100 = 0;
                    /* try { // try from 00d49700 to 00d4970b has its CatchHandler @ 00d49984 */
    FUN_010ffe60(&local_108,param_1);
    pcVar2 = "";
    if (local_108 != (char *)0x0) {
      pcVar2 = local_108;
    }
    if ((int)uStack_100 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = 0;
      do {
        uVar13 = (uint)(byte)pcVar2[uVar17];
        if ((uVar13 != 0x20 && 3 < uVar13 - 9) && (uVar13 == 0x20 || uVar13 - 9 != 4))
        goto LAB_00d498ec;
        uVar17 = uVar17 + 1;
      } while ((uStack_100 & 0xffffffff) != uVar17);
      uVar17 = uStack_100 & 0xffffffff;
    }
LAB_00d498ec:
    iVar12 = (int)uVar17;
    local_1c0 = pcVar2 + iVar12;
    local_1b8 = ((int)uStack_100 - iVar12) + 1;
    lVar16 = (long)iVar12 - (long)(int)uStack_100;
    pbVar11 = (byte *)(pcVar2 + (long)(int)uStack_100 + -1);
    do {
      if (lVar16 == 0) {
        local_1b8 = 0;
        break;
      }
      pbVar10 = pbVar11 + -1;
      bVar3 = *pbVar11;
      local_1b8 = local_1b8 + -1;
      lVar16 = lVar16 + 1;
      pbVar11 = pbVar10;
    } while ((bVar3 == 0x20) || (bVar3 - 9 < 5));
                    /* try { // try from 00d49940 to 00d4994f has its CatchHandler @ 00d49980 */
    FUN_009bfeac(uVar8,&local_1b0,&local_1c0);
  }
  else {
                    /* try { // try from 00d49390 to 00d493bb has its CatchHandler @ 00d49a44 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_160,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x1a7c0000002a,param_2 + 2,
                 0,uVar8);
    lVar16 = local_160;
    if (local_160 != 0) {
      local_108 = (char *)0x0;
      uStack_100 = uStack_100 & 0xffffffff00000000;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (char *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d493f8 to 00d494e7 has its CatchHandler @ 00d49a4c */
      FUN_0117da1c(&local_108,&local_80,&local_d0,&local_90);
      lVar16 = lVar16 + 0x40;
      uStack_98 = uStack_100;
      local_a0 = local_108;
      FUN_0117db64(lVar16,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x25;
      local_b0 = "Selected feasible network interfaces.";
      local_c0 = local_80;
      FUN_0117d7a0(lVar16,&local_b0,&local_c0);
      FUN_0117dc58(lVar16,&local_d0);
      lVar16 = local_160;
      local_d0 = &DAT_0029b1fb;
      local_108 = (char *)0x0;
      uStack_100 = uStack_100 & 0xffffffff00000000;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (char *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_108,&local_80,&local_d0,&local_90);
      lVar16 = lVar16 + 0x40;
      uStack_98 = uStack_100;
      local_a0 = local_108;
      FUN_0117db64(lVar16,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x2e;
      local_b0 = "\nNOTE: Using custom interface rating function.";
      local_c0 = local_80;
      FUN_0117d7a0(lVar16,&local_b0,&local_c0);
      FUN_0117dc58(lVar16,&local_d0);
      local_80 = "%{}";
      uStack_100._0_4_ = 0x20;
      local_108 = "Signalling Channel Local Address";
      uStack_78 = 3;
                    /* try { // try from 00d49508 to 00d4951b has its CatchHandler @ 00d499b8 */
      uVar8 = FUN_00a00e08(&local_160,&local_108,&local_80,plVar1);
      local_80 = "%{}";
      uStack_100 = CONCAT44(uStack_100._4_4_,0x21);
      local_108 = "Signalling Channel Remote Address";
      uStack_78 = 3;
                    /* try { // try from 00d4953c to 00d4954b has its CatchHandler @ 00d499b4 */
      uVar8 = FUN_00a00e08(uVar8,&local_108,&local_80,param_2 + 0x13e);
      local_170 = "Initial Feasible Network Interfaces";
      local_108 = (char *)((long)&uStack_100 + 4);
      local_168 = 0x23;
      uStack_100 = 0;
                    /* try { // try from 00d4956c to 00d49577 has its CatchHandler @ 00d499a4 */
      FUN_010ffe60(&local_108,param_1);
      pcVar2 = "";
      if (local_108 != (char *)0x0) {
        pcVar2 = local_108;
      }
      if ((int)uStack_100 == 0) {
        uVar17 = 0;
      }
      else {
        uVar17 = 0;
        do {
          uVar13 = (uint)(byte)pcVar2[uVar17];
          if ((uVar13 != 0x20 && 3 < uVar13 - 9) && (uVar13 == 0x20 || uVar13 - 9 != 4))
          goto LAB_00d4975c;
          uVar17 = uVar17 + 1;
        } while ((uStack_100 & 0xffffffff) != uVar17);
        uVar17 = uStack_100 & 0xffffffff;
      }
LAB_00d4975c:
      iVar12 = (int)uVar17;
      local_180 = pcVar2 + iVar12;
      local_178 = ((int)uStack_100 - iVar12) + 1;
      lVar16 = (long)iVar12 - (long)(int)uStack_100;
      pbVar11 = (byte *)(pcVar2 + (long)(int)uStack_100 + -1);
      do {
        if (lVar16 == 0) {
          local_178 = 0;
          break;
        }
        pbVar10 = pbVar11 + -1;
        bVar3 = *pbVar11;
        local_178 = local_178 + -1;
        lVar16 = lVar16 + 1;
        pbVar11 = pbVar10;
      } while ((bVar3 == 0x20) || (bVar3 - 9 < 5));
                    /* try { // try from 00d497b0 to 00d497bf has its CatchHandler @ 00d499a0 */
      FUN_009bfeac(uVar8,&local_170,&local_180);
      FUN_0121c4d4(&local_108);
    }
    local_108 = "";
    if ((char *)param_2[4] != (char *)0x0) {
      local_108 = (char *)param_2[4];
    }
    uStack_100 = CONCAT44(uStack_100._4_4_,(int)param_2[5]);
                    /* try { // try from 00d497f0 to 00d497ff has its CatchHandler @ 00d49a4c */
    (**(code **)**(undefined8 **)(*param_2 + 0x60))
              (*(undefined8 **)(*param_2 + 0x60),param_1,&local_108,plVar1);
    if (local_160 == 0) goto LAB_00d49958;
    local_190 = "Final Feasible Network Interfaces";
    local_108 = (char *)((long)&uStack_100 + 4);
    local_188 = 0x21;
    uStack_100 = 0;
                    /* try { // try from 00d49828 to 00d49833 has its CatchHandler @ 00d4999c */
    FUN_010ffe60(&local_108,param_1);
    pcVar2 = "";
    if (local_108 != (char *)0x0) {
      pcVar2 = local_108;
    }
    if ((int)uStack_100 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = 0;
      do {
        uVar13 = (uint)(byte)pcVar2[uVar17];
        if ((uVar13 != 0x20 && 3 < uVar13 - 9) && (uVar13 == 0x20 || uVar13 - 9 != 4))
        goto LAB_00d4987c;
        uVar17 = uVar17 + 1;
      } while ((uStack_100 & 0xffffffff) != uVar17);
      uVar17 = uStack_100 & 0xffffffff;
    }
LAB_00d4987c:
    iVar12 = (int)uVar17;
    local_1a0 = pcVar2 + iVar12;
    local_198 = ((int)uStack_100 - iVar12) + 1;
    lVar16 = (long)iVar12 - (long)(int)uStack_100;
    pbVar11 = (byte *)(pcVar2 + (long)(int)uStack_100 + -1);
    do {
      if (lVar16 == 0) {
        local_198 = 0;
        break;
      }
      pbVar10 = pbVar11 + -1;
      bVar3 = *pbVar11;
      local_198 = local_198 + -1;
      lVar16 = lVar16 + 1;
      pbVar11 = pbVar10;
    } while ((bVar3 == 0x20) || (bVar3 - 9 < 5));
                    /* try { // try from 00d498d0 to 00d498df has its CatchHandler @ 00d49998 */
    FUN_009bfeac(&local_160,&local_190,&local_1a0);
  }
  FUN_0121c4d4(&local_108);
LAB_00d49958:
  FUN_0109275c(&local_160);
  return;
}

