// rea decompile_all
// name: FUN_011c4b9c
// address: 0x11c4b9c
// body: available
// range: 0x11c4b9c-0x11c4d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011c4b9c(long param_1)

{
  long *plVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long local_50;
  undefined4 local_48;
  long local_40;
  undefined8 local_38;
  
  plVar1 = *(long **)(*(long *)(param_1 + 0x6d0) + 0xd0);
  if ((plVar1 == (long *)0x0) || ((char)plVar1[5] == '\0')) {
    uVar2 = 0x50;
  }
  else if (*(char *)(*plVar1 + 0x8b) == '\0') {
    puVar3 = (undefined8 *)(*plVar1 + 3U & 0xfffffffffffffffc);
    if (*(short *)((long)puVar3 + 0x84) == -1) {
      local_50 = param_1 + 0xf1;
      uVar5 = puVar3[1];
      uVar4 = *puVar3;
      *(undefined1 *)(param_1 + 0xf0) = *(undefined1 *)(puVar3 + 2);
      local_40 = (long)puVar3 + 0x11;
      *(undefined8 *)(param_1 + 0xe8) = uVar5;
      *(undefined8 *)(param_1 + 0xe0) = uVar4;
      local_48 = 0x20;
      local_38._0_4_ = 0x20;
      FUN_0070e68c(&local_50,&local_40);
      local_50 = param_1 + 0x111;
      local_40 = (long)puVar3 + 0x31;
      local_48 = 0x20;
      local_38._0_4_ = 0x20;
      FUN_0070e68c(&local_50,&local_40);
      local_50 = param_1 + 0x131;
      local_40 = (long)puVar3 + 0x51;
      local_48 = 0x30;
      local_38 = CONCAT44(local_38._4_4_,0x30);
      FUN_0070e68c(&local_50,&local_40);
      FUN_011b831c(param_1 + 0x598,param_1 + 0xe0);
      return;
    }
    uVar2 = (ulong)*(byte *)((long)puVar3 + 0x85);
  }
  else {
    uVar2 = 0x28;
  }
  local_40 = (long)&local_38 + 4;
  local_38 = 0;
                    /* try { // try from 011c4bfc to 011c4c17 has its CatchHandler @ 011c4d28 */
  FUN_011be3d4(param_1,uVar2 << 8 | 2,"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp"
               ,0x87e0000003c,&local_40);
  FUN_0121c4d4(&local_40);
  if (*(int *)(param_1 + 0x1d4) != *(int *)(param_1 + 0x1d0)) {
    (**(code **)**(undefined8 **)(param_1 + 0x200))();
  }
  if (*(int *)(param_1 + 0x5b4) != *(int *)(param_1 + 0x5b0)) {
    (**(code **)**(undefined8 **)(param_1 + 0x5e0))();
  }
  return;
}

