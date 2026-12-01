// rea decompile_all
// name: std::__ndk1::__itoa::__u64toa
// address: 0x1384d50
// body: available
// range: 0x1384d50-0x1384fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1384d70 to 0x1384b94 FUN_01384b94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__itoa::__u64toa(unsigned long, char*) */

char * std::__ndk1::__itoa::__u64toa(ulong param_1,char *param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined2 *puVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  
  if (param_1 < 100000000) {
    pcVar11 = (char *)FUN_01384b94(param_2,param_1 & 0xffffffff);
    return pcVar11;
  }
  if (param_1 < 10000000000000000) {
    uVar15 = param_1 % 100000000;
    puVar12 = (undefined2 *)FUN_01384b94(param_2,param_1 / 100000000 & 0xffffffff);
    uVar8 = (int)uVar15 + (int)(uVar15 / 10000) * -10000;
    uVar13 = (uint)(uVar15 / 40000) / 0x19;
    uVar7 = (uVar8 >> 2 & 0x3fff) / 0x19;
    uVar2 = (&DAT_003595e8)[uVar7];
    uVar3 = (&DAT_003595e8)[(ulong)((int)(uVar15 / 10000) + uVar13 * -100) & 0xffff];
    *puVar12 = (&DAT_003595e8)[uVar13];
    uVar4 = (&DAT_003595e8)[(ulong)(uVar8 + uVar7 * -100) & 0xffff];
    puVar12[2] = uVar2;
    puVar12[1] = uVar3;
    pcVar11 = (char *)(puVar12 + 4);
    puVar12[3] = uVar4;
  }
  else {
    uVar15 = param_1 / 10000000000000000;
    uVar13 = (uint)uVar15;
    if (uVar13 < 100) {
      if (uVar13 < 10) {
        lVar14 = 1;
        *param_2 = (char)uVar15 + '0';
      }
      else {
        lVar14 = 2;
        *(undefined2 *)param_2 = (&DAT_003595e8)[uVar15];
      }
    }
    else if (uVar13 < 1000) {
      *param_2 = (char)(uVar13 / 100) + '0';
      lVar14 = 3;
      *(undefined2 *)(param_2 + 1) = (&DAT_003595e8)[uVar13 % 100];
    }
    else {
      *(undefined2 *)param_2 = (&DAT_003595e8)[uVar13 / 100];
      lVar14 = 4;
      *(undefined2 *)(param_2 + 2) = (&DAT_003595e8)[uVar13 % 100];
    }
    uVar15 = (param_1 % 10000000000000000) / 100000000;
    uVar9 = (int)(param_1 % 10000000000000000) + (int)uVar15 * -100000000;
    pcVar1 = param_2 + lVar14;
    uVar10 = (int)uVar15 + (int)(uVar15 / 10000) * -10000;
    uVar13 = (uint)(uVar15 / 40000) / 0x19;
    uVar7 = (uVar9 / 40000 & 0x3fff) / 0x19;
    uVar8 = (uVar10 >> 2 & 0x3fff) / 0x19;
    uVar2 = (&DAT_003595e8)[uVar7];
    uVar3 = (&DAT_003595e8)[uVar8];
    pcVar11 = pcVar1 + 0x10;
    uVar4 = (&DAT_003595e8)[(ulong)((int)(uVar15 / 10000) + uVar13 * -100) & 0xffff];
    uVar5 = (&DAT_003595e8)[(ulong)(uVar10 + uVar8 * -100) & 0xffff];
    *(undefined2 *)pcVar1 = (&DAT_003595e8)[uVar13];
    uVar6 = (&DAT_003595e8)[(ulong)(uVar9 / 10000 + uVar7 * -100) & 0xffff];
    *(undefined2 *)(pcVar1 + 8) = uVar2;
    uVar2 = (&DAT_003595e8)[(uVar9 % 10000) / 100];
    *(undefined2 *)(pcVar1 + 4) = uVar3;
    uVar3 = (&DAT_003595e8)[(uVar9 % 10000) % 100];
    *(undefined2 *)(pcVar1 + 2) = uVar4;
    *(undefined2 *)(pcVar1 + 6) = uVar5;
    *(undefined2 *)(pcVar1 + 10) = uVar6;
    *(undefined2 *)(pcVar1 + 0xc) = uVar2;
    *(undefined2 *)(pcVar1 + 0xe) = uVar3;
  }
  return pcVar11;
}

