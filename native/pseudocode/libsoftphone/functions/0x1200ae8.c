// rea decompile_all
// name: FUN_01200ae8
// address: 0x1200ae8
// body: available
// range: 0x1200ae8-0x1200c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1200bd4 to 0x11d0d6c FUN_011d0d6c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01200ae8(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  if (*(char *)(param_1 + 0x2f) == '\0') {
    if (*(char *)(param_2 + 0x2f) == '\0') {
      puVar3 = (undefined4 *)(param_2 + 7U & 0xfffffffffffffff8);
      puVar2 = (undefined4 *)(param_1 + 7U & 0xfffffffffffffff8);
      uVar7 = *puVar2;
      uVar8 = *(undefined8 *)(puVar3 + 2);
      uVar6 = *(undefined8 *)(puVar2 + 2);
      *puVar2 = *puVar3;
      *puVar3 = uVar7;
      uVar4 = *(undefined1 *)(puVar3 + 8);
      *(undefined8 *)(puVar2 + 2) = uVar8;
      uVar7 = puVar3[4];
      *(undefined8 *)(puVar3 + 2) = uVar6;
      uVar5 = *(undefined1 *)(puVar2 + 8);
      uVar6 = *(undefined8 *)(puVar3 + 6);
      *(undefined1 *)(puVar2 + 8) = uVar4;
      uVar1 = puVar2[4];
      puVar2[4] = uVar7;
      uVar8 = *(undefined8 *)(puVar2 + 6);
      *(undefined1 *)(puVar3 + 8) = uVar5;
      *(undefined8 *)(puVar2 + 6) = uVar6;
      puVar3[4] = uVar1;
      *(undefined8 *)(puVar3 + 6) = uVar8;
      return;
    }
    FUN_011fd5a0(param_2);
    puVar3 = (undefined4 *)(param_2 + 7U & 0xfffffffffffffff8);
    puVar2 = (undefined4 *)(param_1 + 7U & 0xfffffffffffffff8);
    uVar7 = *puVar2;
    uVar8 = *(undefined8 *)(puVar3 + 2);
    uVar6 = *(undefined8 *)(puVar2 + 2);
    *puVar2 = *puVar3;
    *puVar3 = uVar7;
    uVar4 = *(undefined1 *)(puVar3 + 8);
    *(undefined8 *)(puVar2 + 2) = uVar8;
    uVar7 = puVar3[4];
    *(undefined8 *)(puVar3 + 2) = uVar6;
    uVar6 = *(undefined8 *)(puVar3 + 6);
    uVar5 = *(undefined1 *)(puVar2 + 8);
  }
  else {
    if (*(char *)(param_2 + 0x2f) != '\0') {
      return;
    }
    FUN_011fd5a0(param_1);
    puVar3 = (undefined4 *)(param_2 + 7U & 0xfffffffffffffff8);
    puVar2 = (undefined4 *)(param_1 + 7U & 0xfffffffffffffff8);
    uVar7 = *puVar2;
    uVar8 = *(undefined8 *)(puVar3 + 2);
    uVar6 = *(undefined8 *)(puVar2 + 2);
    *puVar2 = *puVar3;
    *puVar3 = uVar7;
    uVar4 = *(undefined1 *)(puVar3 + 8);
    *(undefined8 *)(puVar2 + 2) = uVar8;
    uVar7 = puVar3[4];
    *(undefined8 *)(puVar3 + 2) = uVar6;
    uVar5 = *(undefined1 *)(puVar2 + 8);
    uVar6 = *(undefined8 *)(puVar3 + 6);
    param_1 = param_2;
  }
  *(undefined1 *)(puVar2 + 8) = uVar4;
  uVar1 = puVar2[4];
  puVar2[4] = uVar7;
  uVar8 = *(undefined8 *)(puVar2 + 6);
  *(undefined8 *)(puVar2 + 6) = uVar6;
  puVar3[4] = uVar1;
  *(undefined8 *)(puVar3 + 6) = uVar8;
  *(undefined1 *)(puVar3 + 8) = uVar5;
  FUN_011d0d6c(param_1);
  return;
}

