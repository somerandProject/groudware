// rea decompile_all
// name: FUN_01201490
// address: 0x1201490
// body: available
// range: 0x1201490-0x12015b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01201490(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (*(char *)(param_1 + 0xf) == '\0') {
    if (*(char *)(param_2 + 0xf) == '\0') {
      puVar7 = (undefined4 *)(param_2 + 3U & 0xfffffffffffffffc);
      puVar8 = (undefined4 *)(param_1 + 3U & 0xfffffffffffffffc);
      uVar2 = *puVar8;
      uVar3 = *(undefined1 *)(puVar7 + 2);
      *puVar8 = *puVar7;
      uVar4 = *(undefined1 *)(puVar8 + 2);
      *puVar7 = uVar2;
      uVar2 = puVar7[1];
      uVar1 = puVar8[1];
      *(undefined1 *)(puVar8 + 2) = uVar3;
      *(undefined1 *)(puVar7 + 2) = uVar4;
      puVar8[1] = uVar2;
      puVar7[1] = uVar1;
      return;
    }
    puVar6 = (undefined8 *)(param_2 + 3U & 0xfffffffffffffffc);
    puVar7 = (undefined4 *)(param_1 + 3U & 0xfffffffffffffffc);
    *(undefined1 *)(puVar6 + 1) = 0;
    *puVar6 = 0xffffffffffffffff;
    *(undefined1 *)(param_2 + 0xf) = 0;
    uVar2 = *puVar7;
    uVar3 = *(undefined1 *)(puVar6 + 1);
    *puVar7 = 0xffffffff;
    uVar4 = *(undefined1 *)(puVar7 + 2);
    *(undefined4 *)puVar6 = uVar2;
    uVar2 = *(undefined4 *)((long)puVar6 + 4);
    *(undefined1 *)(puVar7 + 2) = uVar3;
    *(undefined1 *)(puVar6 + 1) = uVar4;
    uVar1 = puVar7[1];
    cVar5 = *(char *)(param_1 + 0xf);
    puVar7[1] = uVar2;
    *(undefined4 *)((long)puVar6 + 4) = uVar1;
    if (cVar5 == '\0') {
      *(undefined1 *)(param_1 + 0xf) = 1;
      return;
    }
  }
  else if (*(char *)(param_2 + 0xf) == '\0') {
    puVar6 = (undefined8 *)(param_1 + 3U & 0xfffffffffffffffc);
    puVar7 = (undefined4 *)(param_2 + 3U & 0xfffffffffffffffc);
    *(undefined1 *)(puVar6 + 1) = 0;
    *puVar6 = 0xffffffffffffffff;
    uVar2 = *puVar7;
    *(undefined1 *)(param_1 + 0xf) = 0;
    uVar3 = *(undefined1 *)(puVar7 + 2);
    *(undefined4 *)puVar6 = uVar2;
    uVar4 = *(undefined1 *)(puVar6 + 1);
    *puVar7 = 0xffffffff;
    *(undefined1 *)(puVar6 + 1) = uVar3;
    uVar2 = *(undefined4 *)((long)puVar6 + 4);
    *(undefined1 *)(puVar7 + 2) = uVar4;
    cVar5 = *(char *)(param_2 + 0xf);
    *(undefined4 *)((long)puVar6 + 4) = puVar7[1];
    puVar7[1] = uVar2;
    if (cVar5 == '\0') {
      *(undefined1 *)(param_2 + 0xf) = 1;
      return;
    }
  }
  return;
}

