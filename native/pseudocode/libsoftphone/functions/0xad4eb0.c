// rea decompile_all
// name: FUN_00ad4eb0
// address: 0xad4eb0
// body: available
// range: 0xad4eb0-0xad508b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad4eb0(long param_1)

{
  int *piVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  bool bVar7;
  bool bVar8;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  double dVar17;
  undefined8 uVar18;
  double dVar19;
  int local_94;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  if (1 < *(int *)(param_1 + 0x70)) {
    dVar17 = (double)FUN_012374b4();
    uVar3 = *(uint *)(param_1 + 0x70);
    if (uVar3 == 0) {
      iVar10 = 0;
      iVar14 = 0;
    }
    else {
      uVar15 = 0;
      iVar14 = 0;
      lVar16 = *(long *)(param_1 + 0x68);
      do {
        piVar1 = (int *)(lVar16 + uVar15 * 0x10);
        dVar19 = *(double *)(piVar1 + 2);
        local_94 = *piVar1;
        bVar7 = false;
        bVar8 = true;
        if (dVar19 != 0.0) {
          bVar7 = false;
          bVar8 = true;
          if (!NAN(dVar19) && !NAN(dVar17)) {
            bVar7 = dVar19 == dVar17;
            bVar8 = dVar17 <= dVar19;
          }
        }
        if (bVar8 && !bVar7) {
          puVar9 = (undefined8 *)(lVar16 + uVar15 * 0x10);
          uVar18 = *puVar9;
          puVar6 = (undefined8 *)(lVar16 + (long)iVar14 * 0x10);
          puVar6[1] = puVar9[1];
          *puVar6 = uVar18;
          iVar14 = iVar14 + 1;
        }
        else {
          local_90 = "push request %{} expired\n";
          local_88 = 0x19;
          FUN_00652f40(&local_80,&local_90,&local_94);
          local_70 = &DAT_002bc31a;
          if (local_80 != (undefined4 *)0x0) {
            local_70 = local_80;
          }
          local_68 = local_78;
                    /* try { // try from 00ad4f84 to 00ad4f8b has its CatchHandler @ 00ad508c */
          FUN_00c30fe4(&local_70);
          FUN_0121c4d4(&local_80);
          uVar4 = *(uint *)(param_1 + 0x10);
          lVar11 = *(long *)(param_1 + 8);
          if ((int)uVar4 < 1) {
            uVar12 = 0;
            if (uVar4 != 0) goto LAB_00ad4ff4;
LAB_00ad500c:
            uVar12 = uVar4;
          }
          else {
            uVar12 = 0;
            uVar13 = uVar4;
            do {
              uVar5 = uVar13 >> 1;
              if (*(int *)(lVar11 + (long)(int)(uVar5 + uVar12) * 0x18) < local_94) {
                uVar12 = uVar5 + uVar12 + 1;
                uVar5 = uVar13 + ~uVar5;
              }
              uVar13 = uVar5;
            } while (0 < (int)uVar5);
            if (uVar12 == uVar4) goto LAB_00ad500c;
LAB_00ad4ff4:
            if (*(int *)(lVar11 + (long)(int)uVar12 * 0x18) != local_94) goto LAB_00ad500c;
          }
          plVar2 = (long *)0x0;
          if (uVar12 != uVar4) {
            plVar2 = (long *)(lVar11 + (long)(int)uVar12 * 0x18 + 8);
          }
          puVar9 = *(undefined8 **)(*plVar2 + 0x38);
          if (puVar9 != (undefined8 *)0x0) {
            (**(code **)*puVar9)(puVar9,*(double *)(param_1 + 0x60) != 0.0);
          }
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != uVar3);
      iVar10 = *(int *)(param_1 + 0x70);
    }
    *(uint *)(param_1 + 0x70) = (iVar10 - uVar3) + iVar14;
  }
  return;
}

