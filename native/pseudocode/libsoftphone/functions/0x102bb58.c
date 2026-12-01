// rea decompile_all
// name: FUN_0102bb58
// address: 0x102bb58
// body: available
// range: 0x102bb58-0x102bccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102bb58(long param_1,ulong *param_2,short param_3)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ushort uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  uint local_64;
  
  if (*(int *)(param_1 + 0x14) < 1) {
    uVar11 = 0;
  }
  else {
    uVar3 = *param_2;
    uVar4 = param_2[1];
    uVar11 = 0;
    plVar13 = *(long **)(param_1 + 0x20);
    iVar12 = *(int *)(param_1 + 0x14);
    do {
      if ((*(ushort *)((long)plVar13 + 0x1c) >> 1 & 1) != 0) break;
      if ((param_2[1] & plVar13[6]) != 0 && (plVar13[6] & ~(uVar4 | uVar3)) == 0) {
        if ((ulong)*(ushort *)((long)param_2 + 0x2c) != 0) {
          lVar9 = (ulong)*(ushort *)((long)param_2 + 0x2c) << 3;
          do {
            plVar10 = *(long **)((param_2[7] - 8) + lVar9);
            if ((plVar10 != (long *)0x0) &&
               ((plVar10 == plVar13 ||
                ((-1 < (int)*(uint *)(plVar10 + 1) &&
                 ((long *)(*(long *)(param_1 + 0x20) + (ulong)*(uint *)(plVar10 + 1) * 0x38) ==
                  plVar13)))))) goto LAB_0102bbbc;
            lVar9 = lVar9 + -8;
          } while (lVar9 != 0);
        }
        if ((short)plVar13[3] < 1) {
          *(short *)((long)param_2 + 0x16) = *(short *)((long)param_2 + 0x16) + (short)plVar13[3];
        }
        else {
          uVar5 = *(ushort *)((long)plVar13 + 0x1a);
          *(short *)((long)param_2 + 0x16) = *(short *)((long)param_2 + 0x16) + -1;
          if ((uVar5 >> 1 & 1) != 0) {
            iVar8 = FUN_01011f64(*(undefined8 *)(*plVar13 + 0x18),&local_64);
            bVar1 = 1 < (int)local_64;
            bVar7 = local_64 == 0xfffffffe;
            bVar6 = (int)local_64 < -2;
            local_64 = 10;
            if (((bVar1 || bVar7) || bVar6) || iVar8 == 0) {
              local_64 = 0x14;
            }
            uVar2 = local_64;
            if (local_64 <= uVar11) {
              uVar2 = uVar11;
            }
            uVar11 = uVar2;
          }
        }
      }
LAB_0102bbbc:
      iVar8 = iVar12 + -1;
      plVar13 = plVar13 + 7;
      bVar1 = 0 < iVar12;
      iVar12 = iVar8;
    } while (iVar8 != 0 && bVar1);
  }
  if ((int)((int)param_3 - uVar11) < (int)*(short *)((long)param_2 + 0x16)) {
    *(short *)((long)param_2 + 0x16) = (short)((int)param_3 - uVar11);
  }
  return;
}

