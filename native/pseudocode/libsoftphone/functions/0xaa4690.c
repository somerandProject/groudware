// rea decompile_all
// name: FUN_00aa4690
// address: 0xaa4690
// body: available
// range: 0xaa4690-0xaa47ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00aa4690(long param_1,long *param_2)

{
  long lVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  
  uVar3 = *(uint *)(param_1 + 0x68);
  if (uVar3 == 0) {
    return 0;
  }
  uVar4 = *(uint *)(param_2 + 1);
  uVar9 = 0;
LAB_00aa46d0:
  puVar10 = *(undefined4 **)(*(long *)(param_1 + 0x60) + uVar9 * 0x20);
  uVar5 = puVar10[-1];
  puVar2 = &DAT_002bc31a;
  if (puVar10 != (undefined4 *)0x0) {
    puVar2 = puVar10;
  }
  if (uVar5 == 0) {
    if (uVar4 != 0) {
      uVar8 = 0;
      goto LAB_00aa4720;
    }
  }
  else {
    uVar11 = 0;
    do {
      if (*(char *)((long)puVar2 + uVar11) == ':') goto joined_r0x00aa471c;
      uVar11 = uVar11 + 1;
    } while (uVar5 != uVar11);
    uVar11 = (ulong)uVar5;
joined_r0x00aa471c:
    uVar8 = (uint)uVar11;
    if (uVar4 != 0) {
LAB_00aa4720:
      uVar11 = 0;
      iVar12 = 1;
      uVar7 = uVar4 - 1;
      do {
        if (*(char *)(*param_2 + uVar11) == ':') {
          if ((uVar8 != uVar5) && (uVar4 != (uint)uVar11)) {
            lVar1 = (long)(int)uVar8 + 1;
            uVar8 = (uVar4 - 1) - (uint)uVar11;
            uVar5 = uVar5 - (int)lVar1;
            if ((int)uVar5 <= (int)uVar8) {
              uVar8 = uVar5;
            }
            if (uVar8 == 0) goto LAB_00aa47b4;
            uVar11 = 0;
            if ((int)uVar5 <= (int)uVar7) {
              uVar7 = uVar5;
            }
            goto LAB_00aa4790;
          }
          break;
        }
        uVar11 = uVar11 + 1;
        uVar7 = uVar7 - 1;
        iVar12 = iVar12 + 1;
      } while (uVar4 != uVar11);
    }
  }
  goto LAB_00aa46c4;
  while (uVar11 = uVar11 + 1, uVar7 != uVar11) {
LAB_00aa4790:
    if (*(char *)((long)puVar2 + uVar11 + lVar1) != *(char *)(*param_2 + (long)iVar12 + uVar11)) {
      uVar8 = (uint)uVar11;
      break;
    }
  }
LAB_00aa47b4:
  lVar13 = 0;
  do {
    if (-lVar13 == (long)(int)uVar8) goto LAB_00aa46bc;
    lVar6 = lVar13 + (int)uVar8 + lVar1 + -1;
    lVar13 = lVar13 + -1;
  } while (*(char *)((long)puVar2 + lVar6) != '@');
  if ((int)lVar13 == 0) {
LAB_00aa46bc:
    if (uVar8 != uVar5) {
LAB_00aa46c4:
      uVar9 = uVar9 + 1;
      if (uVar9 == uVar3) {
        return (ulong)uVar3;
      }
      goto LAB_00aa46d0;
    }
  }
  return uVar9 & 0xffffffff;
}

