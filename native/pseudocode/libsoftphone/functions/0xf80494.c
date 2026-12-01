// rea decompile_all
// name: FUN_00f80494
// address: 0xf80494
// body: available
// range: 0xf80494-0xf8074b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f80494(long *param_1)

{
  ulong uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  ushort *puVar9;
  ushort *puVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong __n;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  uint uVar19;
  
  uVar4 = *(uint *)((long)param_1 + 0x44);
  __n = (ulong)uVar4;
  uVar7 = *(uint *)((long)param_1 + 0xa4);
  uVar1 = (ulong)(uVar4 - 1) + 1;
  uVar17 = uVar1 & 0x1fffffffe;
  uVar11 = uVar4;
  do {
    uVar19 = *(uint *)((long)param_1 + 0x9c);
    uVar15 = ((int)param_1[0xb] - uVar7) - uVar19;
    if ((uVar4 - 0x106) + uVar11 <= uVar19) {
      memcpy((void *)param_1[10],(void *)(param_1[10] + __n),__n);
      uVar7 = *(uint *)((long)param_1 + 0x74);
      uVar8 = (ulong)uVar7;
      uVar16 = (ulong)(uVar7 - 1) + 1;
      uVar19 = (int)*(undefined8 *)((long)param_1 + 0x9c) - uVar4;
      puVar9 = (ushort *)(param_1[0xd] + uVar8 * 2);
      *(ulong *)((long)param_1 + 0x9c) =
           CONCAT44((int)((ulong)*(undefined8 *)((long)param_1 + 0x9c) >> 0x20) - uVar4,uVar19);
      param_1[0x11] = param_1[0x11] - __n;
      sVar5 = (short)uVar4;
      if (uVar16 < 2) {
LAB_00f80598:
        do {
          puVar9 = puVar9 + -1;
          uVar2 = 0;
          if (uVar4 <= *puVar9) {
            uVar2 = *puVar9 - sVar5;
          }
          uVar7 = (int)uVar8 - 1;
          uVar8 = (ulong)uVar7;
          *puVar9 = uVar2;
        } while (uVar7 != 0);
      }
      else {
        uVar12 = uVar16 & 0x1fffffffe;
        uVar8 = (ulong)(uVar7 - (int)uVar12);
        puVar10 = puVar9 + -1;
        uVar14 = uVar12;
        do {
          uVar2 = 0;
          if (uVar4 <= *puVar10) {
            uVar2 = *puVar10 - sVar5;
          }
          uVar3 = 0;
          if (uVar4 <= puVar10[-1]) {
            uVar3 = puVar10[-1] - sVar5;
          }
          *puVar10 = uVar2;
          uVar14 = uVar14 - 2;
          puVar10[-1] = uVar3;
          puVar10 = puVar10 + -2;
        } while (uVar14 != 0);
        puVar9 = puVar9 + -uVar12;
        if (uVar16 != uVar12) goto LAB_00f80598;
      }
      puVar9 = (ushort *)(param_1[0xc] + __n * 2);
      uVar7 = uVar4;
      if (uVar1 < 2) {
LAB_00f80614:
        do {
          puVar9 = puVar9 + -1;
          uVar2 = 0;
          if (uVar4 <= *puVar9) {
            uVar2 = *puVar9 - sVar5;
          }
          uVar7 = uVar7 - 1;
          *puVar9 = uVar2;
        } while (uVar7 != 0);
      }
      else {
        puVar10 = puVar9 + -1;
        puVar9 = puVar9 + -uVar17;
        uVar16 = uVar17;
        do {
          uVar2 = 0;
          if (uVar4 <= *puVar10) {
            uVar2 = *puVar10 - sVar5;
          }
          uVar3 = 0;
          if (uVar4 <= puVar10[-1]) {
            uVar3 = puVar10[-1] - sVar5;
          }
          *puVar10 = uVar2;
          uVar16 = uVar16 - 2;
          puVar10[-1] = uVar3;
          puVar10 = puVar10 + -2;
        } while (uVar16 != 0);
        uVar7 = uVar4 - (int)uVar17;
        if (uVar1 != uVar17) goto LAB_00f80614;
      }
      uVar15 = uVar15 + uVar4;
    }
    plVar18 = (long *)*param_1;
    uVar11 = *(uint *)(plVar18 + 1);
    if (uVar11 == 0) {
      return;
    }
    uVar7 = *(uint *)((long)param_1 + 0xa4);
    if (uVar11 <= uVar15) {
      uVar15 = uVar11;
    }
    if (uVar15 != 0) {
      lVar13 = param_1[10];
      *(uint *)(plVar18 + 1) = uVar11 - uVar15;
      if (*(int *)(plVar18[7] + 0x2c) == 2) {
        lVar6 = FUN_00f80e28(plVar18[0xc],*plVar18,uVar15);
LAB_00f806a0:
        plVar18[0xc] = lVar6;
      }
      else if (*(int *)(plVar18[7] + 0x2c) == 1) {
        lVar6 = FUN_00f80ae8(plVar18[0xc],*plVar18,uVar15);
        goto LAB_00f806a0;
      }
      uVar16 = (ulong)uVar15;
      memcpy((void *)(lVar13 + (ulong)uVar19 + (ulong)uVar7),(void *)*plVar18,uVar16);
      *plVar18 = *plVar18 + uVar16;
      plVar18[2] = plVar18[2] + uVar16;
      uVar7 = *(uint *)((long)param_1 + 0xa4);
    }
    uVar7 = uVar7 + uVar15;
    *(uint *)((long)param_1 + 0xa4) = uVar7;
    if (2 < uVar7) {
      uVar11 = (uint)*(byte *)(param_1[10] + (ulong)*(uint *)((long)param_1 + 0x9c));
      *(uint *)(param_1 + 0xe) = uVar11;
      *(uint *)(param_1 + 0xe) =
           (uVar11 << (ulong)(*(uint *)(param_1 + 0x10) & 0x1f) ^
           (uint)*(byte *)(param_1[10] + (ulong)(*(uint *)((long)param_1 + 0x9c) + 1))) &
           *(uint *)((long)param_1 + 0x7c);
      if (0x105 < uVar7) {
        return;
      }
    }
    if (*(int *)(*param_1 + 8) == 0) {
      return;
    }
    uVar11 = *(uint *)((long)param_1 + 0x44);
  } while( true );
}

