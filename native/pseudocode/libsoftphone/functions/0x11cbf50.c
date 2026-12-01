// rea decompile_all
// name: FUN_011cbf50
// address: 0x11cbf50
// body: available
// range: 0x11cbf50-0x11cc04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011cbf50(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if ((*(char *)((long)param_1 + 0x21) != '\0') && (0 < (int)param_1[6])) {
    bVar1 = **(byte **)(param_1 + 4);
    uVar2 = (uint)bVar1;
    if (((uint)bVar1 < param_1[6]) && (1 < bVar1)) {
      pbVar3 = *(byte **)(param_1 + 4) + 1;
      do {
        uVar4 = (uint)pbVar3[1];
        if (uVar2 - 2 < uVar4) {
          return;
        }
        if (*pbVar3 == 8) {
          if (uVar4 == 4) {
            pbVar5 = pbVar3 + 4;
            if (*pbVar5 == 0) {
              uVar4 = 4;
            }
            else {
              uVar4 = 4;
              pbVar6 = pbVar3 + 5;
              if ((*pbVar6 != 0) && (*pbVar6 <= *pbVar5)) {
                uVar4 = ((*(ushort *)(pbVar3 + 2) & 0xff00) << 8 |
                        (uint)*(ushort *)(pbVar3 + 2) << 0x18) >> 0x10;
                goto LAB_011cc028;
              }
            }
          }
        }
        else if ((*pbVar3 == 0) && (pbVar3[1] == 3)) {
          pbVar5 = pbVar3 + 3;
          if (*pbVar5 == 0) {
            uVar4 = 3;
          }
          else {
            uVar4 = 3;
            pbVar6 = pbVar3 + 4;
            if ((*pbVar6 != 0) && (*pbVar6 <= *pbVar5)) {
              uVar4 = (uint)pbVar3[2];
LAB_011cc028:
              *param_1 = uVar4;
              param_1[1] = (uint)*pbVar5;
              param_1[2] = (uint)*pbVar6;
              uVar4 = (uint)pbVar3[1];
            }
          }
        }
        uVar2 = uVar2 - (uVar4 + 2);
        pbVar3 = pbVar3 + (uVar4 + 2);
      } while (1 < (int)uVar2);
    }
  }
  return;
}

