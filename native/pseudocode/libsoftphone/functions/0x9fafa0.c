// rea decompile_all
// name: FUN_009fafa0
// address: 0x9fafa0
// body: available
// range: 0x9fafa0-0x9fb2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009fafa0(long param_1,long param_2)

{
  short *psVar1;
  long *plVar2;
  int iVar3;
  undefined1 uVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 **local_110;
  undefined4 local_108;
  undefined4 *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined1 auStack_c8 [88];
  int local_70;
  undefined4 *local_50;
  int iStack_48;
  uint uStack_44;
  undefined8 local_28;
  
  uVar4 = *(undefined1 *)(param_1 + 0xa68);
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined1 *)(param_2 + 0x60) = uVar4;
  if (*(int *)(param_1 + 0xa40) == 3) {
    psVar1 = (short *)&DAT_002bc31a;
    if (*(short **)(param_1 + 0xa38) != (short *)0x0) {
      psVar1 = *(short **)(param_1 + 0xa38);
    }
    if (*psVar1 == 0x666f && (char)psVar1[1] == 'f') {
      return;
    }
  }
  *(undefined1 *)(param_2 + 0x48) = *(undefined1 *)(param_1 + 0x158);
  *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x170);
  uVar12 = *(undefined8 *)(param_1 + 0x174);
  *(undefined8 *)(param_2 + 0x58) = *(undefined8 *)(param_1 + 0x17c);
  *(undefined8 *)(param_2 + 0x50) = uVar12;
  FUN_009f497c(auStack_c8,param_1);
  iVar3 = *(int *)(param_2 + 0x70);
  if (iVar3 == *(int *)(param_2 + 0x74)) {
                    /* try { // try from 009fb04c to 009fb10b has its CatchHandler @ 009fb2ec */
    FUN_00a0279c((long *)(param_2 + 0x68),(long)iVar3,0,auStack_c8,1);
  }
  else {
    FUN_00a02698(*(long *)(param_2 + 0x68) + (long)iVar3 * 0x78,auStack_c8);
    *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
  }
  iVar3 = *(int *)(param_1 + 0xa40);
  plVar2 = (long *)&DAT_002bc31a;
  if (*(long **)(param_1 + 0xa38) != (long *)0x0) {
    plVar2 = *(long **)(param_1 + 0xa38);
  }
  if (iVar3 == 4) {
    if ((int)*plVar2 == 0x6f747561) {
      bVar5 = *(int *)(param_1 + 0x120) == 0;
      bVar6 = *(int *)(param_1 + 0x130) == 0;
      if (local_70 != 0) {
        uVar9 = 2;
        if (!bVar5 || !bVar6) {
          uVar9 = 3;
        }
        goto LAB_009fb240;
      }
      if (bVar5 && bVar6) goto LAB_009fb244;
    }
LAB_009fb23c:
    uVar9 = 1;
  }
  else {
    if (iVar3 == 3) {
      if ((short)*plVar2 == 0x6369 && *(char *)((long)plVar2 + 2) == 'e') {
        uVar9 = 5;
        if (local_70 != 0) {
          uVar9 = 6;
        }
        local_28 = 0;
        *(undefined4 *)(param_2 + 0x30) = uVar9;
        *(undefined4 *)(param_2 + 0x34) = 0;
        iStack_48 = *(int *)(param_1 + 0xa50);
        local_100 = &DAT_002bc31a;
        if (*(undefined4 **)(param_1 + 0xa48) != (undefined4 *)0x0) {
          local_100 = *(undefined4 **)(param_1 + 0xa48);
        }
        uStack_f8._4_4_ = uStack_44;
        local_50 = local_100;
        uStack_f8._0_4_ = iStack_48;
        uVar8 = FUN_01051e1c(&local_28,0xffffffff80000000,0x7fffffff,&local_100,&local_50);
        if (((uVar8 & 1) != 0) && (iStack_48 == 0)) {
          *(int *)(param_2 + 0x38) = (int)local_28;
        }
        local_110 = &local_100;
        local_118 = *(undefined4 *)(param_1 + 0xa60);
        local_100 = (undefined4 *)0x0;
        uStack_f8 = (ulong)uStack_f8._4_4_ << 0x20;
        local_120 = &DAT_002bc31a;
        if (*(undefined4 **)(param_1 + 0xa58) != (undefined4 *)0x0) {
          local_120 = *(undefined4 **)(param_1 + 0xa58);
        }
        local_f0 = 0;
        local_e8 = 0;
        local_108 = 3;
        local_e0 = 0;
        local_d8 = 0;
        local_130 = &DAT_0028a274;
        local_128 = 1;
                    /* try { // try from 009fb174 to 009fb187 has its CatchHandler @ 009fb2e8 */
        uVar7 = FUN_0121c0a4(&local_110,&local_120,&local_130,1);
        if (uVar7 != 0) {
          *(undefined8 *)(param_2 + 0x40) = 0;
          *(undefined4 *)(param_2 + 0x3c) = 0;
          if (0 < (int)uVar7) {
            uVar8 = (ulong)uVar7;
            piVar10 = (int *)&uStack_f8;
            do {
              piVar11 = *(int **)(piVar10 + -2);
              uVar9 = (undefined4)uVar8;
              if (*piVar10 == 5) {
                if (*piVar11 == 0x6c667273 && (char)piVar11[1] == 'x') {
                  *(undefined4 *)(param_2 + 0x40) = uVar9;
                }
                else if (*piVar11 == 0x616c6572 && (char)piVar11[1] == 'y') {
                  *(undefined4 *)(param_2 + 0x44) = uVar9;
                }
              }
              else if ((*piVar10 == 4) && (*piVar11 == 0x74736f68)) {
                *(undefined4 *)(param_2 + 0x3c) = uVar9;
              }
              uVar8 = uVar8 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar8 != 0);
          }
        }
        goto LAB_009fb244;
      }
      goto LAB_009fb23c;
    }
    if (((local_70 == 0) || (iVar3 != 10)) ||
       (*plVar2 != 0x61776c416e727574 || (short)plVar2[1] != 0x7379)) goto LAB_009fb23c;
    uVar9 = 4;
  }
LAB_009fb240:
  *(undefined4 *)(param_2 + 0x30) = uVar9;
LAB_009fb244:
  FUN_00d9f44c(auStack_c8);
  return;
}

