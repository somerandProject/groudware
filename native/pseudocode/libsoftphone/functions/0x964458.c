// rea decompile_all
// name: FUN_00964458
// address: 0x964458
// body: available
// range: 0x964458-0x96457f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00964458(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  
  plVar2 = (long *)FUN_00b9f340();
  uVar1 = *(uint *)(plVar2[2] + 0x18);
  uVar3 = (ulong)uVar1;
  if (uVar1 != 0) {
    puVar6 = *(undefined8 **)(plVar2[2] + 0x10);
    uVar7 = uVar3;
    puVar4 = puVar6;
    do {
      if ((undefined *)*puVar4 == &DAT_002d019d) {
        if ((int)uVar7 != 0) {
          lVar9 = 0;
          puVar4 = puVar6;
          goto LAB_009644bc;
        }
        break;
      }
      uVar7 = uVar7 - 1;
      puVar4 = puVar4 + 3;
    } while (uVar7 != 0);
  }
  uVar1 = *(uint *)(*plVar2 + 0x18);
  puVar4 = *(undefined8 **)(*plVar2 + 0x10);
  if (uVar1 == 0) {
    uVar3 = 0;
LAB_00964520:
    uVar8 = 0;
    lVar9 = 0;
    uVar5 = (uint)uVar3;
    if ((uVar5 != uVar1) && (puVar4 != (undefined8 *)0x0)) {
      uVar8 = puVar4[(long)(int)uVar5 * 3 + 1];
      lVar9 = puVar4[(long)(int)uVar5 * 3 + 2];
      if (lVar9 != 0) {
LAB_00964544:
        FUN_013a0a00(1,lVar9 + 8);
      }
    }
    goto LAB_00964550;
  }
  uVar3 = 0;
  puVar6 = puVar4;
  do {
    if ((undefined *)*puVar6 == &DAT_002d019d) goto LAB_00964520;
    uVar3 = uVar3 + 1;
    puVar6 = puVar6 + 3;
  } while (uVar1 != uVar3);
  goto LAB_00964510;
  while( true ) {
    lVar9 = lVar9 + 0x100000000;
    uVar3 = uVar3 - 1;
    puVar4 = puVar4 + 3;
    if (uVar3 == 0) break;
LAB_009644bc:
    if ((undefined *)*puVar4 == &DAT_002d019d) {
      if ((int)uVar3 != 0) {
        uVar8 = puVar6[(lVar9 >> 0x20) * 3 + 1];
        lVar9 = puVar6[(lVar9 >> 0x20) * 3 + 2];
        if (lVar9 == 0) goto LAB_00964550;
        goto LAB_00964544;
      }
      break;
    }
  }
LAB_00964510:
  uVar8 = 0;
  lVar9 = 0;
LAB_00964550:
  *param_1 = uVar8;
  param_1[1] = lVar9;
  return;
}

