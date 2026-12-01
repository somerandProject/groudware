// rea decompile_all
// name: FUN_00b87994
// address: 0xb87994
// body: available
// range: 0xb87994-0xb87a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b87994(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  
  if (*(char *)(param_2 + 0x2f) == '\0') {
    puVar4 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    uVar5 = param_2 + 7U & 0xfffffffffffffff8;
    *(undefined1 *)(param_1 + 0x2f) = 0;
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,uVar5);
    *(undefined4 *)((long)puVar4 + 0x13) = 0;
    *(undefined4 *)(puVar4 + 2) = 0;
    *(undefined1 *)((long)puVar4 + 0x17) = 1;
    if (*(char *)(uVar5 + 0x17) == '\0') {
      uVar1 = *(undefined4 *)(uVar5 + 0x10);
      *(undefined1 *)((long)puVar4 + 0x17) = 0;
      *(undefined4 *)(puVar4 + 2) = uVar1;
    }
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar2 = (undefined4 *)((long)puVar4 + 0x24);
    uVar1 = *(undefined4 *)(uVar5 + 0x20);
    puVar4[3] = *(undefined8 *)(uVar5 + 0x18);
    puVar3 = (undefined4 *)(uVar5 + 0x24);
    *(undefined8 *)(uVar5 + 0x18) = 0;
    *(undefined4 *)(puVar4 + 4) = uVar1;
    *(undefined4 *)(uVar5 + 0x20) = 0;
  }
  else {
    if (*(char *)(param_2 + 0x2f) != '\x01') {
      return;
    }
    puVar4 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    uVar5 = param_2 + 7U & 0xfffffffffffffff8;
    *(undefined1 *)(param_1 + 0x2f) = 1;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    *(undefined4 *)(puVar4 + 1) = 0;
    FUN_0121c688(puVar4,uVar5);
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar2 = (undefined4 *)((long)puVar4 + 0x1c);
    uVar1 = *(undefined4 *)(uVar5 + 0x18);
    puVar4[2] = *(undefined8 *)(uVar5 + 0x10);
    puVar3 = (undefined4 *)(uVar5 + 0x1c);
    *(undefined8 *)(uVar5 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 3) = uVar1;
    *(undefined4 *)(uVar5 + 0x18) = 0;
  }
  uVar1 = *puVar2;
  *puVar2 = *puVar3;
  *puVar3 = uVar1;
  return;
}

