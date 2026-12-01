// rea decompile_all
// name: FUN_00b653b0
// address: 0xb653b0
// body: available
// range: 0xb653b0-0xb655d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b653b0(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (*(char *)(param_1 + 0x37) == '\0') {
    if (*(char *)(param_2 + 0x37) == '\0') {
      puVar4 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
      puVar5 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
      uVar6 = *puVar5;
      uVar1 = *(undefined4 *)(puVar4 + 3);
      *puVar5 = *puVar4;
      uVar2 = *(undefined4 *)(puVar5 + 3);
      *puVar4 = uVar6;
      uVar6 = puVar4[1];
      *(undefined4 *)(puVar5 + 3) = uVar1;
      uVar7 = puVar5[1];
      *(undefined4 *)(puVar4 + 3) = uVar2;
      uVar1 = *(undefined4 *)((long)puVar4 + 0x1c);
      puVar5[1] = uVar6;
      uVar2 = *(undefined4 *)((long)puVar5 + 0x1c);
      puVar4[1] = uVar7;
      uVar7 = puVar4[2];
      *(undefined4 *)((long)puVar5 + 0x1c) = uVar1;
      uVar6 = puVar5[2];
      *(undefined4 *)((long)puVar4 + 0x1c) = uVar2;
      uVar1 = *(undefined4 *)(puVar4 + 5);
      puVar5[2] = uVar7;
      uVar2 = *(undefined4 *)(puVar5 + 5);
      puVar4[2] = uVar6;
      uVar6 = puVar4[4];
      *(undefined4 *)(puVar5 + 5) = uVar1;
      uVar7 = puVar5[4];
      *(undefined4 *)(puVar4 + 5) = uVar2;
      uVar1 = *(undefined4 *)((long)puVar4 + 0x2c);
      puVar5[4] = uVar6;
      uVar2 = *(undefined4 *)((long)puVar5 + 0x2c);
      puVar4[4] = uVar7;
      *(undefined4 *)((long)puVar5 + 0x2c) = uVar1;
      *(undefined4 *)((long)puVar4 + 0x2c) = uVar2;
    }
    else {
      FUN_00b655d4(param_2);
      puVar5 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
      puVar4 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
      cVar3 = *(char *)(param_1 + 0x37);
      uVar6 = *puVar4;
      uVar1 = *(undefined4 *)(puVar5 + 3);
      *puVar4 = *puVar5;
      uVar2 = *(undefined4 *)(puVar4 + 3);
      *puVar5 = uVar6;
      uVar6 = puVar5[1];
      *(undefined4 *)(puVar4 + 3) = uVar1;
      uVar7 = puVar4[1];
      *(undefined4 *)(puVar5 + 3) = uVar2;
      uVar1 = *(undefined4 *)((long)puVar5 + 0x1c);
      puVar4[1] = uVar6;
      uVar2 = *(undefined4 *)((long)puVar4 + 0x1c);
      puVar5[1] = uVar7;
      uVar7 = puVar5[2];
      *(undefined4 *)((long)puVar4 + 0x1c) = uVar1;
      uVar6 = puVar4[2];
      *(undefined4 *)((long)puVar5 + 0x1c) = uVar2;
      uVar1 = *(undefined4 *)(puVar5 + 5);
      puVar4[2] = uVar7;
      uVar2 = *(undefined4 *)(puVar4 + 5);
      puVar5[2] = uVar6;
      uVar6 = puVar5[4];
      *(undefined4 *)(puVar4 + 5) = uVar1;
      uVar7 = puVar4[4];
      *(undefined4 *)(puVar5 + 5) = uVar2;
      uVar1 = *(undefined4 *)((long)puVar5 + 0x2c);
      puVar4[4] = uVar6;
      uVar2 = *(undefined4 *)((long)puVar4 + 0x2c);
      puVar5[4] = uVar7;
      *(undefined4 *)((long)puVar4 + 0x2c) = uVar1;
      *(undefined4 *)((long)puVar5 + 0x2c) = uVar2;
      if (cVar3 == '\0') {
        FUN_0122c6f4();
        *(undefined1 *)(param_1 + 0x37) = 1;
      }
    }
  }
  else if (*(char *)(param_2 + 0x37) == '\0') {
    FUN_00b655d4(param_1);
    cVar3 = *(char *)(param_2 + 0x37);
    puVar4 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    puVar5 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    uVar1 = *(undefined4 *)(puVar4 + 3);
    uVar6 = *puVar5;
    *puVar5 = *puVar4;
    uVar2 = *(undefined4 *)(puVar5 + 3);
    *(undefined4 *)(puVar5 + 3) = uVar1;
    *puVar4 = uVar6;
    uVar1 = *(undefined4 *)((long)puVar4 + 0x1c);
    *(undefined4 *)(puVar4 + 3) = uVar2;
    uVar6 = puVar5[1];
    puVar5[1] = puVar4[1];
    uVar2 = *(undefined4 *)((long)puVar5 + 0x1c);
    *(undefined4 *)((long)puVar5 + 0x1c) = uVar1;
    puVar4[1] = uVar6;
    uVar1 = *(undefined4 *)(puVar4 + 5);
    *(undefined4 *)((long)puVar4 + 0x1c) = uVar2;
    uVar6 = puVar5[2];
    puVar5[2] = puVar4[2];
    uVar2 = *(undefined4 *)(puVar5 + 5);
    *(undefined4 *)(puVar5 + 5) = uVar1;
    puVar4[2] = uVar6;
    uVar1 = *(undefined4 *)((long)puVar4 + 0x2c);
    *(undefined4 *)(puVar4 + 5) = uVar2;
    uVar6 = puVar5[4];
    puVar5[4] = puVar4[4];
    uVar2 = *(undefined4 *)((long)puVar5 + 0x2c);
    *(undefined4 *)((long)puVar5 + 0x2c) = uVar1;
    puVar4[4] = uVar6;
    *(undefined4 *)((long)puVar4 + 0x2c) = uVar2;
    if (cVar3 == '\0') {
      FUN_0122c6f4();
      *(undefined1 *)(param_2 + 0x37) = 1;
    }
  }
  return;
}

