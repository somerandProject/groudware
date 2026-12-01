// rea decompile_all
// name: FUN_0132fdd0
// address: 0x132fdd0
// body: available
// range: 0x132fdd0-0x132fff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0132fdd0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  tm *ptVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long local_28;
  
  uVar2 = param_1[4];
  if (uVar2 < 0xc) {
    iVar3 = param_1[5];
    if (0x45 < iVar3) {
      iVar6 = 0x76b;
      if (1 < uVar2) {
        iVar6 = 0x76c;
      }
      uVar1 = iVar3 + iVar6;
      iVar6 = *param_1;
      local_28 = (long)iVar6 +
                 ((long)param_1[1] +
                  ((long)param_1[2] +
                  ((long)(int)(((uVar1 >> 2) - uVar1 / 100) + uVar1 / 400 + -0x1dd) +
                   (ulong)(iVar3 - 0x46) * 0x16d +
                   (ulong)*(ushort *)(&DAT_003375e8 + (ulong)uVar2 * 2) + (long)param_1[3]) * 0x18)
                  * 0x3c + -0x5a0) * 0x3c;
      if (-1 < local_28) {
        ptVar4 = gmtime(&local_28);
        uVar2 = ptVar4->tm_mon;
        if (uVar2 < 0xc) {
          iVar3 = ptVar4->tm_year;
          if (0x45 < iVar3) {
            iVar7 = 0x76b;
            if (1 < uVar2) {
              iVar7 = 0x76c;
            }
            uVar1 = iVar3 + iVar7;
            lVar5 = (long)ptVar4->tm_sec +
                    ((long)ptVar4->tm_min +
                     ((long)ptVar4->tm_hour +
                     ((long)(int)(((uVar1 >> 2) - uVar1 / 100) + uVar1 / 400 + -0x1dd) +
                      (ulong)(iVar3 - 0x46) * 0x16d +
                      (ulong)*(ushort *)(&DAT_003375e8 + (ulong)uVar2 * 2) + (long)ptVar4->tm_mday)
                     * 0x18) * 0x3c + -0x5a0) * 0x3c;
            if (-1 < lVar5) {
              if ((lVar5 < local_28) || (ptVar4->tm_sec != iVar6)) {
                local_28 = local_28 * 2 - lVar5;
                ptVar4 = gmtime(&local_28);
                if (ptVar4->tm_sec != iVar6) {
                  local_28 = local_28 + 2;
                  ptVar4 = gmtime(&local_28);
                  if (ptVar4->tm_sec != iVar6) {
                    local_28 = local_28 + -4;
                    ptVar4 = gmtime(&local_28);
                    if (ptVar4->tm_sec != iVar6) {
                      local_28 = local_28 + 3;
                      ptVar4 = gmtime(&local_28);
                      if (ptVar4->tm_sec != iVar6) {
                        local_28 = local_28 + -2;
                        ptVar4 = gmtime(&local_28);
                        if ((iVar6 < 0x3c) && (ptVar4->tm_sec != iVar6)) {
                          local_28 = local_28 + 1;
                        }
                      }
                    }
                  }
                }
              }
              if (local_28 < 0) {
                local_28 = -1;
              }
              return local_28;
            }
          }
        }
      }
    }
  }
  return -1;
}

