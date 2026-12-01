// rea decompile_all
// name: FUN_00f7d544
// address: 0xf7d544
// body: available
// range: 0xf7d544-0xf7d61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7d544(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  size_t sVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  wchar_t local_84 [2];
  undefined8 auStack_7c [9];
  undefined8 local_34;
  
  FUN_00f7bce4(param_2,local_84,10);
  sVar6 = wcslen(local_84);
  uVar2 = sVar6 + 1;
  if (sVar6 != 0xffffffffffffffff) {
    if (0x12 < sVar6) {
      sVar6 = 0x13;
    }
    uVar3 = sVar6 + 1;
    if (uVar3 < 8) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar3 & 0x38;
      puVar8 = auStack_7c + 1;
      lVar9 = (long)&local_34 + 4;
      uVar10 = uVar7;
      do {
        puVar1 = puVar8 + -2;
        puVar4 = puVar8 + -1;
        puVar5 = puVar8 + 1;
        uVar11 = *puVar8;
        puVar8 = puVar8 + 4;
        uVar10 = uVar10 - 8;
        *(ulong *)(lVar9 + -4) =
             CONCAT44(CONCAT13((char)((ulong)*puVar5 >> 0x20),
                               CONCAT12((char)*puVar5,
                                        CONCAT11((char)((ulong)uVar11 >> 0x20),(char)uVar11))),
                      CONCAT13((char)((ulong)*puVar4 >> 0x20),
                               CONCAT12((char)*puVar4,
                                        CONCAT11((char)((ulong)*puVar1 >> 0x20),(char)*puVar1))));
        lVar9 = lVar9 + 8;
      } while (uVar10 != 0);
      if (uVar3 == uVar7) goto LAB_00f7d604;
    }
    do {
      *(char *)((long)auStack_7c + uVar7 + 0x48) = (char)local_84[uVar7];
      uVar7 = uVar7 + 1;
      if (0x13 < uVar7) break;
    } while (uVar7 < uVar2);
  }
LAB_00f7d604:
  FUN_00f1c8c0(param_1,&local_34);
  return;
}

