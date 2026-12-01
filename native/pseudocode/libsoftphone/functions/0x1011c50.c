// rea decompile_all
// name: thunk_FUN_01011c60
// address: 0x1011c50
// body: available
// range: 0x1011c50-0x1011c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte thunk_FUN_01011c60(byte *param_1)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  
  while( true ) {
    while (uVar6 = *(uint *)(param_1 + 4), (uVar6 >> 0xc & 1) != 0) {
      if ((uVar6 >> 0x12 & 1) == 0) {
        param_1 = *(byte **)(param_1 + 0x10);
      }
      else {
        param_1 = (byte *)**(undefined8 **)(*(long *)(param_1 + 0x20) + 8);
      }
    }
    if ((uVar6 >> 9 & 1) != 0) {
      return 0;
    }
    bVar2 = *param_1;
    if (bVar2 != 0x77) break;
    param_1 = (byte *)**(undefined8 **)(**(long **)(param_1 + 0x20) + 8);
  }
  uVar6 = bVar2 - 0x9a;
  if ((uVar6 < 6) && ((1 << (ulong)(uVar6 & 0x1f) & 0x25U) != 0)) {
    if (*(long *)(param_1 + 0x40) != 0) {
      if ((short)*(ushort *)(param_1 + 0x30) < 0) {
        return 0x44;
      }
      param_1 = (byte *)(*(long *)(*(long *)(param_1 + 0x40) + 8) +
                         (ulong)*(ushort *)(param_1 + 0x30) * 0x30 + 0x29);
      goto LAB_01011e14;
    }
  }
  else if (bVar2 == 0x26) {
    pbVar7 = *(byte **)(param_1 + 8);
    if ((pbVar7 == (byte *)0x0) || (bVar2 = *pbVar7, bVar2 == 0)) {
      return 0x43;
    }
    uVar6 = 0;
    bVar5 = 0x43;
    do {
      pbVar7 = pbVar7 + 1;
      uVar1 = uVar6 << 8;
      uVar6 = (byte)(&DAT_002fed8a)[bVar2] | uVar1;
      bVar3 = 0x42;
      if ((int)uVar6 < 0x636c6f62) {
        if (uVar6 != 0x626c6f62) {
          if (uVar6 != 0x63686172) goto LAB_01011da4;
          goto LAB_01011d68;
        }
        bVar4 = 0x41;
        if ((bVar5 != 0x43) && (bVar3 = bVar5, bVar5 != 0x45)) goto LAB_01011d68;
      }
      else {
        if (uVar6 != 0x636c6f62 && uVar6 != 0x74657874) {
LAB_01011da4:
          if ((((uVar6 == 0x7265616c) && (bVar5 == 0x43)) ||
              ((uVar6 == 0x666c6f61 && (bVar5 == 0x43)))) ||
             ((uVar6 == 0x646f7562 && (bVar5 == 0x43)))) {
            bVar3 = 0x45;
          }
          else {
            bVar3 = bVar5;
            if (((uint)(byte)(&DAT_002fed8a)[bVar2] | uVar1 & 0xffff00) == 0x696e74) {
              return 0x44;
            }
          }
        }
LAB_01011d68:
        bVar4 = bVar3;
      }
      bVar2 = *pbVar7;
      bVar5 = bVar4;
      if (bVar2 == 0) {
        return bVar4;
      }
    } while( true );
  }
  param_1 = param_1 + 1;
LAB_01011e14:
  return *param_1;
}

