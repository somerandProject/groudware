// rea decompile_all
// name: FUN_0138a8a4
// address: 0x138a8a4
// body: available
// range: 0x138a8a4-0x138aa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0138a8a4(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  pbVar1 = (byte *)param_1[1];
  if (pbVar2 == pbVar1) {
    return 1;
  }
  if (*pbVar2 == 0x68) {
    pbVar5 = pbVar2 + 1;
    *param_1 = (long)pbVar5;
    if (pbVar5 == pbVar1) {
      return 1;
    }
    pbVar3 = pbVar5;
    if (*pbVar5 == 0x6e) {
      pbVar3 = pbVar2 + 2;
      *param_1 = (long)pbVar3;
    }
    if (pbVar1 == pbVar3) {
      return 1;
    }
    if (*pbVar3 - 0x3a < 0xfffffff6) {
      return 1;
    }
    pbVar2 = pbVar3 + 1;
    do {
      pbVar3 = pbVar2;
      *param_1 = (long)pbVar3;
      if (pbVar3 == pbVar1) goto LAB_0138aa3c;
      pbVar2 = pbVar3 + 1;
    } while (0xfffffff5 < *pbVar3 - 0x3a);
  }
  else {
    if (*pbVar2 != 0x76) {
      return 1;
    }
    pbVar5 = pbVar2 + 1;
    *param_1 = (long)pbVar5;
    if (pbVar5 == pbVar1) {
      return 1;
    }
    pbVar3 = pbVar5;
    if (*pbVar5 == 0x6e) {
      pbVar3 = pbVar2 + 2;
      *param_1 = (long)pbVar3;
    }
    if (pbVar1 == pbVar3) {
      return 1;
    }
    if (*pbVar3 - 0x3a < 0xfffffff6) {
      return 1;
    }
    do {
      pbVar2 = pbVar3;
      pbVar3 = pbVar2 + 1;
      *param_1 = (long)pbVar3;
      if (pbVar3 == pbVar1) {
        pbVar6 = pbVar1;
        goto LAB_0138a9b0;
      }
    } while (0xfffffff5 < *pbVar3 - 0x3a);
    pbVar6 = pbVar3;
LAB_0138a9b0:
    if (pbVar5 == pbVar6) {
      return 1;
    }
    if (pbVar3 == pbVar1) {
      return 1;
    }
    if (*pbVar3 != 0x5f) {
      return 1;
    }
    pbVar5 = pbVar2 + 2;
    *param_1 = (long)pbVar5;
    if (pbVar5 == pbVar1) {
      return 1;
    }
    pbVar3 = pbVar5;
    if (*pbVar5 == 0x6e) {
      pbVar3 = pbVar2 + 3;
      *param_1 = (long)pbVar3;
    }
    if (pbVar1 == pbVar3) {
      return 1;
    }
    if (*pbVar3 - 0x3a < 0xfffffff6) {
      return 1;
    }
    pbVar2 = pbVar3 + 1;
    do {
      pbVar3 = pbVar2;
      *param_1 = (long)pbVar3;
      if (pbVar3 == pbVar1) goto LAB_0138aa3c;
      pbVar2 = pbVar3 + 1;
    } while (0xfffffff5 < *pbVar3 - 0x3a);
  }
  pbVar2 = pbVar2 + -1;
LAB_0138aa40:
  uVar4 = 1;
  if ((pbVar5 != pbVar2) && (pbVar3 != pbVar1)) {
    if (*pbVar3 != 0x5f) {
      return 1;
    }
    uVar4 = 0;
    *param_1 = (long)(pbVar3 + 1);
  }
  return uVar4;
LAB_0138aa3c:
  pbVar2 = pbVar1;
  goto LAB_0138aa40;
}

