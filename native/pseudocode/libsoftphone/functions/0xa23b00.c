// rea decompile_all
// name: FUN_00a23b00
// address: 0xa23b00
// body: available
// range: 0xa23b00-0xa23c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a23b00(int *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    if ((int)*(undefined8 *)(param_1 + 3) == (int)*(undefined8 *)(param_2 + 3)) {
      if ((int)((ulong)*(undefined8 *)(param_1 + 3) >> 0x20) !=
          (int)((ulong)*(undefined8 *)(param_2 + 3) >> 0x20)) {
        return false;
      }
      if (param_1[5] != param_2[5]) {
        return false;
      }
      if (((char)param_1[6] == (char)param_2[6]) && (param_1[7] == param_2[7])) {
        if (*(long *)(param_1 + 8) != *(long *)(param_2 + 8)) {
          return false;
        }
        uVar4 = *(undefined8 *)(param_1 + 10);
        uVar5 = *(undefined8 *)(param_2 + 10);
        if (((uint)uVar4 & 0xffff) != ((uint)uVar5 & 0xffff)) {
          return false;
        }
        if (((uint)((ulong)uVar4 >> 0x10) & 0xffff) != ((uint)((ulong)uVar5 >> 0x10) & 0xffff)) {
          return false;
        }
        if (((uint)((ulong)uVar4 >> 0x20) & 0xffff) != ((uint)((ulong)uVar5 >> 0x20) & 0xffff)) {
          return false;
        }
        if ((((short)((ulong)uVar4 >> 0x30) == (short)((ulong)uVar5 >> 0x30)) &&
            ((char)param_1[0xc] == (char)param_2[0xc])) &&
           (iVar1 = param_1[0x10], iVar1 == param_2[0x10])) {
          lVar7 = (long)iVar1 + 1;
          lVar6 = (long)iVar1 * 0x78 + -0x78;
          lVar2 = *(long *)(param_1 + 0xe) + lVar6;
          lVar6 = *(long *)(param_2 + 0xe) + lVar6;
          do {
            lVar7 = lVar7 + -1;
            if (lVar7 == 0) {
              return true;
            }
            uVar3 = FUN_00a23f68(lVar2,lVar6);
            lVar2 = lVar2 + -0x78;
            lVar6 = lVar6 + -0x78;
          } while ((uVar3 & 1) != 0);
          return lVar7 == 0;
        }
      }
    }
  }
  return false;
}

