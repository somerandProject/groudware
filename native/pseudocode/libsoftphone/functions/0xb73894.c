// rea decompile_all
// name: FUN_00b73894
// address: 0xb73894
// body: available
// range: 0xb73894-0xb73c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b73894(long param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  uint unaff_w27;
  void *local_b0;
  undefined8 local_a8;
  void *local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [16];
  undefined *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar6 = FUN_00bb83d4();
    iVar3 = FUN_00906778(uVar6,param_1);
    if (iVar3 < 1) {
      uVar13 = 0;
    }
    else {
      uVar13 = 0;
      iVar3 = 0;
      do {
        uVar6 = FUN_00bb83d4();
        plVar7 = (long *)FUN_00906a9c(uVar6,param_1,iVar3);
        uVar4 = (**(code **)(*plVar7 + 0xc0))();
        local_68 = (undefined4)plVar7[0x12];
        local_b0 = (void *)0x0;
        local_a8 = 0;
        local_70 = &DAT_002bc31a;
        if ((undefined4 *)plVar7[0x11] != (undefined4 *)0x0) {
          local_70 = (undefined4 *)plVar7[0x11];
        }
                    /* try { // try from 00b73954 to 00b7395f has its CatchHandler @ 00b73c58 */
        FUN_0121c414(auStack_90,&local_70);
                    /* try { // try from 00b73960 to 00b7396b has its CatchHandler @ 00b73c60 */
        uVar6 = FUN_00bb8808();
        lVar8 = FUN_00adeca4(uVar6,auStack_90);
        if (lVar8 != 0) {
          local_68 = *(undefined4 *)(lVar8 + 0x208);
          local_a0 = (void *)0x0;
          local_98 = 0;
          local_70 = &DAT_002bc31a;
          if (*(undefined4 **)(lVar8 + 0x200) != (undefined4 *)0x0) {
            local_70 = *(undefined4 **)(lVar8 + 0x200);
          }
          local_80 = &DAT_0028a274;
          local_78 = 1;
                    /* try { // try from 00b739a4 to 00b739bb has its CatchHandler @ 00b73c48 */
          FUN_0121bea4(&local_a0,&local_70,&local_80,0x7fffffff,1);
          FUN_006ab910(&local_b0,&local_a0);
          if ((int)local_98 != 0) {
            iVar5 = (int)local_98 + -1;
            local_98 = CONCAT44(local_98._4_4_,iVar5);
            FUN_0121c4d4((void *)((long)local_a0 + (long)iVar5 * 0x10));
            for (; iVar5 != 0; iVar5 = iVar5 + -1) {
              lVar9 = (long)(int)local_98;
              local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
              local_98 = CONCAT44(local_98._4_4_,(int)(lVar9 + -1));
              FUN_0121c4d4((void *)((long)local_a0 + (lVar9 + -1) * 0x10));
            }
          }
          if (local_98._4_4_ != 0) {
            memset(local_a0,0,(long)local_98._4_4_ << 4);
          }
          if (local_a0 != (void *)0x0) {
            operator_delete__(local_a0);
          }
          unaff_w27 = (uint)*(byte *)(lVar8 + 0x210);
        }
        FUN_0121c4d4(auStack_90);
        if (0 < (int)local_a8) {
          lVar8 = 0;
          lVar9 = 1;
          uVar12 = uVar13;
          do {
            if (*(int *)((undefined8 *)((long)local_b0 + lVar8) + 1) == 4) {
              piVar10 = *(int **)((long)local_b0 + lVar8);
              piVar2 = &DAT_002bc31a;
              if (piVar10 != (int *)0x0) {
                piVar2 = piVar10;
              }
                    /* try { // try from 00b73a84 to 00b73aa3 has its CatchHandler @ 00b73c70 */
              if (((((uVar4 >> 2 & 1) == 0) || (*piVar2 != 0x6f666e69)) ||
                  (iVar5 = (**(code **)(*plVar7 + 0x208))(plVar7), iVar5 != 1)) ||
                 (iVar5 = (**(code **)(*plVar7 + 0xa0))(plVar7), iVar5 != 10)) goto LAB_00b73acc;
                    /* try { // try from 00b73ab4 to 00b73ac3 has its CatchHandler @ 00b73c5c */
              (**(code **)(*plVar7 + 0x120))(plVar7,param_2,0xfa);
              uVar13 = uVar12 | 1;
            }
            else {
LAB_00b73acc:
              piVar10 = *(int **)((long)local_b0 + lVar8);
              iVar5 = *(int *)((undefined8 *)((long)local_b0 + lVar8) + 1);
              piVar2 = &DAT_002bc31a;
              if (piVar10 != (int *)0x0) {
                piVar2 = piVar10;
              }
              if (iVar5 == 5) {
                uVar13 = uVar12 | 2;
                if (*piVar2 != 0x69647561 || (char)piVar2[1] != 'o') {
                  uVar13 = uVar12;
                }
              }
              else {
                uVar13 = uVar12;
                if ((iVar5 == 7) &&
                   (uVar13 = uVar12 | 4,
                   ((uint)(*piVar2 == 0x32636672 && *(int *)((long)piVar2 + 3) == 0x33333832) &
                   uVar4 >> 1) == 0)) {
                  uVar13 = uVar12;
                }
              }
            }
            if (uVar13 != 0 && unaff_w27 == 0) break;
            lVar8 = lVar8 + 0x10;
            bVar1 = lVar9 < (int)local_a8;
            lVar9 = lVar9 + 1;
            uVar12 = uVar13;
          } while (bVar1);
        }
        if ((int)local_a8 != 0) {
          uVar11 = (long)(int)local_a8 - 1;
          uVar4 = (uint)uVar11;
          local_a8 = CONCAT44(local_a8._4_4_,uVar4);
          FUN_0121c4d4((void *)((long)local_b0 + uVar11 * 0x10));
          while (uVar4 != 0) {
            lVar8 = (long)(int)local_a8;
            local_a8._4_4_ = (int)((ulong)local_a8 >> 0x20);
            local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar8 + -1));
            FUN_0121c4d4((void *)((long)local_b0 + (lVar8 + -1) * 0x10));
            uVar4 = (int)uVar11 - 1;
            uVar11 = (ulong)uVar4;
          }
        }
        if (local_a8._4_4_ != 0) {
          memset(local_b0,0,(long)local_a8._4_4_ << 4);
        }
        if (local_b0 != (void *)0x0) {
          operator_delete__(local_b0);
        }
        iVar3 = iVar3 + 1;
        uVar6 = FUN_00bb83d4();
        iVar5 = FUN_00906778(uVar6,param_1);
      } while (iVar3 < iVar5);
    }
    if ((param_3 & 1) != 0) {
      uVar6 = FUN_00bb83d4();
      FUN_0090b5f4(uVar6,param_2,param_1);
    }
    if (uVar13 != 0) goto LAB_00b73c14;
  }
  uVar13 = 1;
LAB_00b73c14:
  uVar6 = FUN_00bb83c4();
  FUN_00b94edc(uVar6,uVar13,param_2,param_1);
  return;
}

