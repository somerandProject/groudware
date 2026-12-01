// rea decompile_all
// name: FUN_00eee3a4
// address: 0xeee3a4
// body: available
// range: 0xeee3a4-0xeee747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eee3a4(undefined8 param_1,long param_2,int param_3,short param_4,short param_5,
                 long param_6)

{
  uint uVar1;
  short sVar2;
  long lVar3;
  short *psVar4;
  uint uVar5;
  undefined1 local_44;
  undefined1 local_43;
  
  local_43 = 0;
  if (7 < param_3) {
    uVar1 = (uint)(short)(param_5 + param_4 * 2);
    lVar3 = 0;
    psVar4 = (short *)(param_2 + 0x10);
    do {
      uVar5 = *(uint *)(param_6 + lVar3 * 4);
      if (0 < (int)uVar5) {
        uVar5 = uVar5 & 0x1f;
        if (5 < uVar5) {
          uVar5 = 6;
        }
        local_44 = (&DAT_002e024c)
                   [(ulong)uVar5 +
                    ((-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3) -
                    (long)(int)uVar1)];
        if (0 < psVar4[-8]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[-8] = (sVar2 * 2 + -1) * psVar4[-8];
        }
        if (0 < psVar4[-7]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[-7] = (sVar2 * 2 + -1) * psVar4[-7];
        }
        if (0 < psVar4[-6]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[-6] = (sVar2 * 2 + -1) * psVar4[-6];
        }
        if (0 < psVar4[-5]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[-5] = (sVar2 * 2 + -1) * psVar4[-5];
        }
        if (0 < psVar4[-4]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[-4] = (sVar2 * 2 + -1) * psVar4[-4];
        }
        if (0 < psVar4[-3]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[-3] = (sVar2 * 2 + -1) * psVar4[-3];
        }
        if (0 < psVar4[-2]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[-2] = (sVar2 * 2 + -1) * psVar4[-2];
        }
        if (0 < psVar4[-1]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[-1] = (sVar2 * 2 + -1) * psVar4[-1];
        }
        if (0 < *psVar4) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          *psVar4 = (sVar2 * 2 + -1) * *psVar4;
        }
        if (0 < psVar4[1]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[1] = (sVar2 * 2 + -1) * psVar4[1];
        }
        if (0 < psVar4[2]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[2] = (sVar2 * 2 + -1) * psVar4[2];
        }
        if (0 < psVar4[3]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[3] = (sVar2 * 2 + -1) * psVar4[3];
        }
        if (0 < psVar4[4]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[4] = (sVar2 * 2 + -1) * psVar4[4];
        }
        if (0 < psVar4[5]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[5] = (sVar2 * 2 + -1) * psVar4[5];
        }
        if (0 < psVar4[6]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[6] = (sVar2 * 2 + -1) * psVar4[6];
        }
        if (0 < psVar4[7]) {
          sVar2 = FUN_00ee1824(param_1,&local_44,8);
          psVar4[7] = (sVar2 * 2 + -1) * psVar4[7];
        }
      }
      lVar3 = lVar3 + 1;
      psVar4 = psVar4 + 0x10;
    } while (lVar3 < (long)((ulong)(param_3 + 8) << 0x20) >> 0x24);
  }
  return;
}

