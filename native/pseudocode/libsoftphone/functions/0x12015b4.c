// rea decompile_all
// name: FUN_012015b4
// address: 0x12015b4
// body: available
// range: 0x12015b4-0x120170f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012015b4(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (*(char *)(param_1 + 0x1f) == '\0') {
    if (*(char *)(param_2 + 0x1f) == '\0') {
      puVar7 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
      puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
      uVar1 = *(undefined4 *)(puVar6 + 1);
      uVar9 = *puVar7;
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar7 + 1);
      uVar3 = *(undefined1 *)(puVar7 + 2);
      *(undefined4 *)(puVar7 + 1) = uVar1;
      uVar8 = *puVar6;
      *puVar6 = uVar9;
      uVar1 = *(undefined4 *)((long)puVar7 + 0xc);
      uVar4 = *(undefined1 *)(puVar6 + 2);
      *(undefined1 *)(puVar6 + 2) = uVar3;
      uVar2 = *(undefined4 *)((long)puVar6 + 0xc);
      *puVar7 = uVar8;
      *(undefined4 *)((long)puVar6 + 0xc) = uVar1;
      *(undefined1 *)(puVar7 + 2) = uVar4;
      *(undefined4 *)((long)puVar7 + 0xc) = uVar2;
    }
    else {
      puVar7 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
      puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
      *puVar7 = 0;
      puVar7[1] = 0;
      *(undefined1 *)(puVar7 + 2) = 0;
      *(undefined1 *)(param_2 + 0x1f) = 0;
      uVar1 = *(undefined4 *)(puVar6 + 1);
      uVar3 = *(undefined1 *)(puVar7 + 2);
      *(undefined4 *)(puVar6 + 1) = 0;
      uVar4 = *(undefined1 *)(puVar6 + 2);
      *(undefined4 *)(puVar7 + 1) = uVar1;
      uVar8 = *puVar6;
      *(undefined1 *)(puVar6 + 2) = uVar3;
      uVar1 = *(undefined4 *)((long)puVar7 + 0xc);
      *(undefined1 *)(puVar7 + 2) = uVar4;
      uVar2 = *(undefined4 *)((long)puVar6 + 0xc);
      cVar5 = *(char *)(param_1 + 0x1f);
      *puVar6 = 0;
      *puVar7 = uVar8;
      *(undefined4 *)((long)puVar6 + 0xc) = uVar1;
      *(undefined4 *)((long)puVar7 + 0xc) = uVar2;
      if (cVar5 == '\0') {
        FUN_00da8c34();
        *(undefined1 *)(param_1 + 0x1f) = 1;
      }
    }
  }
  else if (*(char *)(param_2 + 0x1f) == '\0') {
    puVar7 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    puVar6 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    *puVar7 = 0;
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
    uVar1 = *(undefined4 *)(puVar6 + 1);
    *(undefined1 *)(param_1 + 0x1f) = 0;
    uVar3 = *(undefined1 *)(puVar6 + 2);
    uVar4 = *(undefined1 *)(puVar7 + 2);
    *(undefined4 *)(puVar7 + 1) = uVar1;
    uVar8 = *puVar6;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined1 *)(puVar7 + 2) = uVar3;
    uVar1 = *(undefined4 *)((long)puVar6 + 0xc);
    *(undefined1 *)(puVar6 + 2) = uVar4;
    uVar2 = *(undefined4 *)((long)puVar7 + 0xc);
    *puVar7 = uVar8;
    cVar5 = *(char *)(param_2 + 0x1f);
    *(undefined4 *)((long)puVar7 + 0xc) = uVar1;
    *puVar6 = 0;
    *(undefined4 *)((long)puVar6 + 0xc) = uVar2;
    if (cVar5 == '\0') {
      FUN_00da8c34();
      *(undefined1 *)(param_2 + 0x1f) = 1;
    }
  }
  return;
}

