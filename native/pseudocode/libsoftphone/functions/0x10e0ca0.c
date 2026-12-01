// rea decompile_all
// name: FUN_010e0ca0
// address: 0x10e0ca0
// body: available
// range: 0x10e0ca0-0x10e0d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010e0ca0(undefined1 *param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  
  if (param_3 != 0) {
    if (param_1 != param_2) {
      uVar3 = param_2[1];
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      uVar6 = param_2[4];
      uVar7 = param_2[5];
      uVar8 = param_2[6];
      uVar9 = param_2[7];
      uVar10 = param_2[8];
      uVar11 = param_2[9];
      uVar12 = param_2[10];
      uVar13 = param_2[0xb];
      uVar14 = param_2[0xc];
      uVar15 = param_2[0xd];
      uVar16 = param_2[0xe];
      uVar17 = param_2[0xf];
      uVar18 = param_2[0x10];
      uVar19 = param_2[0x11];
      uVar20 = param_2[0x12];
      uVar21 = param_2[0x13];
      uVar22 = param_2[0x14];
      uVar23 = param_2[0x15];
      uVar24 = param_2[0x16];
      uVar25 = param_2[0x17];
      uVar26 = param_2[0x18];
      uVar27 = param_2[0x19];
      uVar28 = param_2[0x1a];
      uVar29 = param_2[0x1b];
      uVar30 = param_2[0x1c];
      uVar31 = param_2[0x1d];
      uVar32 = param_2[0x1e];
      uVar33 = param_2[0x1f];
      *param_1 = *param_2;
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      param_1[3] = uVar5;
      param_1[4] = uVar6;
      param_1[5] = uVar7;
      param_1[6] = uVar8;
      param_1[7] = uVar9;
      param_1[8] = uVar10;
      param_1[9] = uVar11;
      param_1[10] = uVar12;
      param_1[0xb] = uVar13;
      param_1[0xc] = uVar14;
      param_1[0xd] = uVar15;
      param_1[0xe] = uVar16;
      param_1[0xf] = uVar17;
      param_1[0x10] = uVar18;
      param_1[0x11] = uVar19;
      param_1[0x12] = uVar20;
      param_1[0x13] = uVar21;
      param_1[0x14] = uVar22;
      param_1[0x15] = uVar23;
      param_1[0x16] = uVar24;
      param_1[0x17] = uVar25;
      param_1[0x18] = uVar26;
      param_1[0x19] = uVar27;
      param_1[0x1a] = uVar28;
      param_1[0x1b] = uVar29;
      param_1[0x1c] = uVar30;
      param_1[0x1d] = uVar31;
      param_1[0x1e] = uVar32;
      param_1[0x1f] = uVar33;
    }
    if (param_3 != 1) {
      uVar2 = 1;
      do {
        uVar1 = uVar2;
        if ((int)(param_3 - uVar2) <= (int)uVar2) {
          uVar1 = param_3 - uVar2;
        }
        if ((uVar2 != 0) && (uVar1 != 0)) {
          if (((long)(int)uVar1 & 0x7ffffffffffffffU) * 2 < 9) {
                    /* WARNING: Could not recover jumptable at 0x010e0d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)((long)*(int *)(&DAT_00319c90 + ((long)(int)uVar1 & 0x7ffffffffffffffU) * 8) +
                      0x10e0d44))();
            return;
          }
          memmove(param_1 + (long)(int)uVar2 * 0x20,param_1,
                  -(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5);
        }
        uVar2 = uVar1 + uVar2;
      } while (uVar2 != param_3);
    }
  }
  return;
}

