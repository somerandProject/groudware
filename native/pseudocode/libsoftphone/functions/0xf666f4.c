// rea decompile_all
// name: FUN_00f666f4
// address: 0xf666f4
// body: available
// range: 0xf666f4-0xf6697b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f666f4(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  long lVar2;
  float fVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  float *pfVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  undefined8 *local_68;
  
  plVar7 = *(long **)(param_1 + 0x10);
  uVar12 = *(long *)(*(long *)(param_1 + 0x30) + 0x10) - *(long *)(*(long *)(param_1 + 0x30) + 8) >>
           3;
  iVar10 = (int)uVar12;
  if (uVar12 <= param_2) {
    iVar10 = (int)param_2;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    plVar7 = (long *)(**(code **)(*plVar7 + 0x30))
                               (plVar7,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),
                                iVar10 << 1);
  }
  else {
    plVar7 = (long *)(**(code **)(*plVar7 + 0x50))();
  }
  lVar17 = plVar7[1];
  *(long *)(param_1 + 0x28) = (long)(int)lVar17;
  lVar15 = plVar7[2];
  if (lVar15 != 0) {
    lVar4 = plVar7[3];
    uVar12 = (ulong)(int)lVar4;
    if ((int)lVar17 == 0) {
      fVar19 = 1.0;
    }
    else {
      fVar19 = 1.0;
      if (1.0 < *(float *)(lVar15 + 4)) {
        fVar19 = 1.0 / *(float *)(lVar15 + 4);
      }
    }
    plVar14 = *(long **)(param_1 + 0x10);
    iVar10 = *(int *)(param_1 + 0x60);
    lVar17 = *(long *)(*(long *)(param_1 + 0x30) + 8);
    lVar2 = *(long *)(*(long *)(param_1 + 0x30) + 0x10);
    lVar8 = (**(code **)(*plVar14 + 0x58))(plVar14);
    lVar9 = FUN_00f67924();
    if (lVar8 == lVar9) {
      iVar5 = (**(code **)(*plVar14 + 0x28))(plVar14);
      plVar14 = (long *)FUN_00f6791c(plVar14);
      iVar6 = (**(code **)(*plVar14 + 0xd0))();
      iVar5 = iVar5 - iVar6;
    }
    else {
      iVar5 = -1;
    }
    *(undefined1 *)(param_1 + 100) = 0;
    if ((*(int *)(param_1 + 0x50) < 0) || (*(int *)(param_1 + 0x50) < iVar5)) {
      uVar11 = 0;
      iVar6 = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined1 *)(param_1 + 100) = 1;
      if ((int)lVar4 != 0) {
        lVar17 = *(long *)(*(long *)(param_1 + 0x30) + 8);
        lVar4 = *(long *)(*(long *)(param_1 + 0x30) + 0x10) - lVar17;
        if (lVar4 != 0) {
          iVar6 = 0;
          uVar11 = 0;
          uVar13 = 0;
          do {
            if (*(int *)(*(long *)(lVar17 + uVar13 * 8) + 0xc) == *(int *)(lVar15 + uVar11 * 8)) {
              uVar11 = uVar11 + 1;
            }
            else {
              iVar6 = iVar6 + 1;
              *(int *)(param_1 + 0x60) = iVar6;
            }
          } while ((uVar11 < uVar12) && (uVar13 = uVar13 + 1, uVar13 < (ulong)(lVar4 >> 3)));
        }
      }
    }
    else {
      iVar6 = *(int *)(param_1 + 0x60);
      uVar11 = (ulong)(uint)((int)((ulong)(lVar2 - lVar17) >> 3) - iVar10);
    }
    uVar13 = *(ulong *)(param_1 + 0x28);
    if (uVar13 <= uVar12) {
      uVar12 = uVar13;
    }
    uVar11 = (ulong)(int)uVar11;
    *(ulong *)(param_1 + 0x28) = uVar13 + (long)iVar6;
    if (uVar11 < uVar12) {
      pfVar16 = (float *)(lVar15 + uVar11 * 8 + 4);
      do {
        lVar17 = *(long *)(param_1 + 0x30);
        local_68 = operator_new(0x28);
        fVar18 = *pfVar16;
        fVar3 = pfVar16[-1];
        *local_68 = &PTR_LAB_013edfb8;
        local_68[3] = 0;
        local_68[4] = 0;
        local_68[2] = 0;
        *(float *)((long)local_68 + 0xc) = fVar3;
        *(float *)(local_68 + 1) = fVar19 * fVar18;
        puVar1 = *(undefined8 **)(lVar17 + 0x10);
        if (puVar1 < *(undefined8 **)(lVar17 + 0x18)) {
          *puVar1 = local_68;
          *(undefined8 **)(lVar17 + 0x10) = puVar1 + 1;
        }
        else {
          FUN_00f66ddc(lVar17 + 8,&local_68);
        }
        uVar11 = uVar11 + 1;
        pfVar16 = pfVar16 + 2;
      } while (uVar11 < uVar12);
    }
    *(int *)(param_1 + 0x50) = iVar5;
  }
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 8))(plVar7);
  }
  return;
}

