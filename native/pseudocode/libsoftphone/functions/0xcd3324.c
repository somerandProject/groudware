// rea decompile_all
// name: FUN_00cd3324
// address: 0xcd3324
// body: available
// range: 0xcd3324-0xcd3447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd3324(long *param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x88);
  *(undefined4 *)(puVar4 + 1) = 0;
  *(undefined1 *)((long)puVar4 + 0xc) = 0;
  *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
  FUN_0121c688(puVar4);
  *(undefined4 *)(puVar4 + 3) = 0;
  *(undefined1 *)((long)puVar4 + 0x1c) = 0;
  puVar4[2] = (undefined1 *)((long)puVar4 + 0x1c);
  FUN_0121c688(puVar4 + 2,param_2 + 0x10);
  *(undefined4 *)(puVar4 + 5) = 0;
  *(undefined1 *)((long)puVar4 + 0x2c) = 0;
  puVar4[4] = (undefined1 *)((long)puVar4 + 0x2c);
  FUN_0121c688(puVar4 + 4,param_2 + 0x20);
  uVar3 = *(undefined8 *)(param_2 + 0x3e);
  uVar6 = *(undefined8 *)(param_2 + 0x38);
  uVar5 = *(undefined8 *)(param_2 + 0x30);
  *(undefined4 *)(puVar4 + 10) = 0;
  *(undefined8 *)((long)puVar4 + 0x3e) = uVar3;
  *(undefined1 *)((long)puVar4 + 0x54) = 0;
  puVar4[7] = uVar6;
  puVar4[6] = uVar5;
  puVar4[9] = (undefined1 *)((long)puVar4 + 0x54);
  FUN_0121c688(puVar4 + 9,param_2 + 0x48);
  *(undefined4 *)(puVar4 + 0xc) = 0;
  *(undefined1 *)((long)puVar4 + 100) = 0;
  puVar4[0xb] = (undefined1 *)((long)puVar4 + 100);
  FUN_0121c688(puVar4 + 0xb,param_2 + 0x58);
  *(undefined1 *)((long)puVar4 + 0x74) = 0;
  puVar4[0xd] = (undefined1 *)((long)puVar4 + 0x74);
  *(undefined4 *)(puVar4 + 0xe) = 0;
  FUN_0121c688(puVar4 + 0xd,param_2 + 0x68);
  puVar4[0xf] = 0;
  puVar4[0x10] = 0;
  *(undefined4 *)(puVar4 + 0x10) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(param_2 + 0x80) = 0;
  uVar1 = *(undefined4 *)((long)puVar4 + 0x84);
  *(undefined4 *)((long)puVar4 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_2 + 0x84) = uVar1;
  lVar2 = param_1[1];
  puVar4[0xf] = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_2 + 0x78) = 0;
  *(int *)(param_1 + 1) = (int)lVar2 + 1;
  return;
}

