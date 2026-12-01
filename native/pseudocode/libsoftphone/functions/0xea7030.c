// rea decompile_all
// name: FUN_00ea7030
// address: 0xea7030
// body: available
// range: 0xea7030-0xea75ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea7030(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  void *__s1;
  long lVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  undefined1 auStack_160 [16];
  char *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  undefined *local_120;
  undefined4 local_118;
  int *local_110;
  int local_108;
  char *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  int *local_e0;
  int local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 *local_b0;
  int local_a8;
  undefined1 local_a4 [4];
  undefined8 local_a0;
  undefined8 uStack_98;
  char *local_88;
  undefined4 local_80;
  int *local_78;
  undefined8 local_70;
  
  plVar4 = operator_new(0x70);
  *plVar4 = (long)plVar4 + 0xc;
  plVar4[1] = 0;
  plVar4[5] = 0;
  plVar4[4] = 0;
  plVar4[7] = 0;
  plVar4[6] = 0;
  plVar4[9] = 0;
  plVar4[8] = 0;
  plVar4[3] = 0;
  plVar4[2] = 0;
  plVar4[0xb] = 0;
  plVar4[10] = 0;
                    /* try { // try from 00ea708c to 00ea708f has its CatchHandler @ 00ea7600 */
  FUN_0122ab08(plVar4 + 0xc);
  *param_1 = plVar4;
  local_80 = 5;
  local_88 = "xmpp:";
                    /* try { // try from 00ea70ac to 00ea70c7 has its CatchHandler @ 00ea7654 */
  uVar5 = FUN_0121cc9c(plVar4,&local_88);
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  FUN_0121d03c(uVar5,&local_a0);
  local_c8 = 0;
  local_d0 = local_c4;
  local_c0 = local_b4;
  local_c4[0] = 0;
  local_b8 = 0;
  local_b0 = local_a4;
  local_b4[0] = 0;
  local_a8 = 0;
  local_a4[0] = 0;
  if ((int)param_4[1] != 0) {
    uVar11 = 0;
    do {
      lVar15 = *(long *)(*param_4 + uVar11 * 8);
      uVar3 = *(uint *)(lVar15 + 0x28);
      plVar13 = (long *)(lVar15 + 0x20);
      lVar12 = *plVar13;
      if (uVar3 == 0) {
LAB_00ea71f8:
        lVar12 = 0;
      }
      else {
        uVar14 = 0;
        do {
          __s1 = (void *)**(undefined8 **)(lVar12 + uVar14 * 8);
          iVar1 = *(int *)((long)__s1 + -4);
          iVar2 = iVar1;
          if (3 < iVar1) {
            iVar2 = 4;
          }
          if (iVar2 == 0) {
            if (iVar1 == 4) goto LAB_00ea71d0;
          }
          else {
            iVar2 = memcmp(__s1,&DAT_002bf363,(long)iVar2);
            if (iVar2 == 0 && iVar1 == 4) {
LAB_00ea71d0:
              if ((uint)uVar14 == uVar3) goto LAB_00ea71f8;
              lVar12 = *(long *)(lVar12 + (long)(int)(uint)uVar14 * 8);
              goto LAB_00ea7210;
            }
          }
          uVar14 = uVar14 + 1;
        } while (uVar3 != uVar14);
        lVar12 = 0;
      }
LAB_00ea7210:
      local_f0 = &DAT_0028cdd2;
      local_e8 = 4;
                    /* try { // try from 00ea721c to 00ea724b has its CatchHandler @ 00ea76b0 */
      lVar6 = FUN_008f6710(plVar13,&local_f0);
      piVar8 = *(int **)(lVar6 + 8);
      local_e0 = &DAT_002bc31a;
      if (piVar8 != (int *)0x0) {
        local_e0 = piVar8;
      }
      local_d8 = piVar8[-1];
      FUN_00eaaa34(&local_d0,&local_e0);
      if (((lVar12 == 0) ||
          ((plVar9 = *(long **)(lVar12 + 8), *(int *)((long)plVar9 + -4) == 0xb &&
           (*plVar9 == 0x616c696176616e75 && *(long *)((long)plVar9 + 3) == 0x656c62616c696176))))
         && (local_a8 != 0)) {
                    /* try { // try from 00ea72a0 to 00ea72ab has its CatchHandler @ 00ea76a4 */
        lVar6 = FUN_01175040(plVar4 + 2,&local_b0);
        local_100 = "xmpp:";
        local_f8 = 5;
                    /* try { // try from 00ea72c8 to 00ea72cf has its CatchHandler @ 00ea768c */
        uVar5 = FUN_0121cc9c(lVar6 + 0x90,&local_100);
        local_120 = &DAT_0028cdd2;
        local_118 = 4;
                    /* try { // try from 00ea72e0 to 00ea730f has its CatchHandler @ 00ea76ac */
        lVar7 = FUN_008f6710(plVar13,&local_120);
        piVar8 = *(int **)(lVar7 + 8);
        local_110 = &DAT_002bc31a;
        if (piVar8 != (int *)0x0) {
          local_110 = piVar8;
        }
        local_108 = piVar8[-1];
        FUN_0121d03c(uVar5,&local_110);
        local_130 = "arrival-time";
        local_128 = 0xc;
                    /* try { // try from 00ea7324 to 00ea7353 has its CatchHandler @ 00ea76a8 */
        lVar7 = FUN_008f6710(plVar13,&local_130);
        piVar8 = *(int **)(lVar7 + 8);
        local_78 = &DAT_002bc31a;
        if (piVar8 != (int *)0x0) {
          local_78 = piVar8;
        }
        local_70._0_4_ = piVar8[-1];
        FUN_0121cc9c(lVar6 + 0xb0,&local_78);
        if (lVar12 == 0) {
          local_78 = (int *)&DAT_002b7c17;
          local_70 = CONCAT44(local_70._4_4_,4);
          FUN_0121cc9c(lVar6 + 0x10,&local_78);
        }
        else {
          local_78 = (int *)0x2c3f36;
          local_70 = CONCAT44(local_70._4_4_,6);
                    /* try { // try from 00ea7370 to 00ea7397 has its CatchHandler @ 00ea76a4 */
          FUN_0121cc9c(lVar6 + 0x10,&local_78);
        }
                    /* try { // try from 00ea7398 to 00ea73b7 has its CatchHandler @ 00ea7690 */
        lVar12 = FUN_01175a24(plVar4 + 4,&local_b0);
        if (lVar12 == 0) {
          lVar12 = FUN_01175ad4(plVar4 + 4,&local_b0);
        }
        local_140 = "arrival-time";
        local_138 = 0xc;
                    /* try { // try from 00ea73d0 to 00ea73ff has its CatchHandler @ 00ea76a0 */
        lVar6 = FUN_008f6710(plVar13,&local_140);
        piVar8 = *(int **)(lVar6 + 8);
        local_78 = &DAT_002bc31a;
        if (piVar8 != (int *)0x0) {
          local_78 = piVar8;
        }
        local_70 = CONCAT44(local_70._4_4_,piVar8[-1]);
        FUN_0121cc9c(lVar12 + 0x60,&local_78);
        local_70 = 0;
                    /* try { // try from 00ea7410 to 00ea7417 has its CatchHandler @ 00ea767c */
        local_78 = (int *)((long)&local_70 + 4);
        lVar6 = FUN_011710e0(lVar12 + 0x20,&local_78);
        FUN_0121c4d4(&local_78);
        local_150 = "arrival-time";
        local_148 = 0xc;
                    /* try { // try from 00ea7438 to 00ea7467 has its CatchHandler @ 00ea769c */
        lVar7 = FUN_008f6710(plVar13,&local_150);
        piVar8 = *(int **)(lVar7 + 8);
        local_78 = &DAT_002bc31a;
        if (piVar8 != (int *)0x0) {
          local_78 = piVar8;
        }
        local_70._0_4_ = piVar8[-1];
        FUN_0121cc9c(lVar6 + 0x10,&local_78);
        plVar13 = (long *)(lVar15 + 0x10);
        local_78 = (int *)&DAT_002a3647;
        local_70 = CONCAT44(local_70._4_4_,4);
                    /* try { // try from 00ea7480 to 00ea74a3 has its CatchHandler @ 00ea7698 */
        uVar3 = FUN_0122bc3c(plVar13,&local_78,0xffffffff);
        if (((int)uVar3 < 0) ||
           (plVar9 = *(long **)(*plVar13 + (ulong)uVar3 * 8), plVar9 == (long *)0x0)) {
          plVar9 = (long *)FUN_0122c33c();
        }
        if (*(int *)(*plVar9 + -4) != 0) {
          piVar10 = (int *)plVar9[1];
          iVar2 = piVar10[-1];
          piVar8 = &DAT_002bc31a;
          if (piVar10 != (int *)0x0) {
            piVar8 = piVar10;
          }
          if (iVar2 == 2) {
            if ((short)*piVar8 == 0x6178) {
LAB_00ea7504:
                    /* try { // try from 00ea7504 to 00ea753f has its CatchHandler @ 00ea7650 */
              FUN_011716e4(lVar6,1);
            }
          }
          else if (iVar2 == 3) {
            if ((short)*piVar8 == 0x6e64 && *(char *)((long)piVar8 + 2) == 'd') {
              FUN_011716e4(lVar6,3);
            }
          }
          else if ((iVar2 == 4) && (*piVar8 == 0x79617761)) goto LAB_00ea7504;
        }
        local_78 = (int *)0x26c825;
        local_70 = CONCAT44(local_70._4_4_,6);
                    /* try { // try from 00ea7554 to 00ea7577 has its CatchHandler @ 00ea7694 */
        uVar3 = FUN_0122bc3c(plVar13,&local_78,0xffffffff);
        if (((int)uVar3 < 0) ||
           (plVar13 = *(long **)(*plVar13 + (ulong)uVar3 * 8), plVar13 == (long *)0x0)) {
          plVar13 = (long *)FUN_0122c33c();
        }
        if (*(int *)(*plVar13 + -4) != 0) {
          piVar8 = (int *)plVar13[1];
          local_78 = &DAT_002bc31a;
          if (piVar8 != (int *)0x0) {
            local_78 = piVar8;
          }
          local_70 = CONCAT44(local_70._4_4_,piVar8[-1]);
                    /* try { // try from 00ea759c to 00ea75a7 has its CatchHandler @ 00ea7678 */
          FUN_0121c414(auStack_160,&local_78);
          local_70 = 0;
                    /* try { // try from 00ea75b4 to 00ea75bf has its CatchHandler @ 00ea7660 */
          local_78 = (int *)((long)&local_70 + 4);
          FUN_0116f7a4(lVar12 + 0x50,auStack_160,&local_78);
          FUN_0121c4d4(&local_78);
          FUN_0121c4d4(auStack_160);
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != *(uint *)(param_4 + 1));
  }
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_d0);
  return;
}

