// rea decompile_all
// name: FUN_013313bc
// address: 0x13313bc
// body: available
// range: 0x13313bc-0x13316bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013313bc(uint *param_1,void *param_2,long param_3)

{
  undefined4 uVar1;
  size_t __n;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined1 auStack_32c [44];
  undefined1 auStack_300 [40];
  undefined4 local_2d8 [164];
  undefined4 local_48;
  
  local_358 = 0;
  if (*param_1 < 9) {
    __n = *(size_t *)(&DAT_00337648 + (long)(int)*param_1 * 8);
  }
  else {
    __n = 0;
  }
  memset(param_2,0,__n);
  FUN_01336410(param_1,local_2d8,param_3);
  FUN_0133a8b4(param_2,&local_358,local_48,1);
  FUN_01336410(param_1,local_2d8,param_3 + 0xa0);
  FUN_0133a8b4(param_2,&local_358,local_48,1);
  uVar1 = FUN_0133c44c(local_2d8[0],7);
  FUN_0133a8b4(param_2,&local_358,uVar1,7);
  FUN_0133c578(auStack_300,auStack_32c,param_1 + 0x5e8,param_1 + 6,10);
  uVar1 = FUN_0133d684(5);
  FUN_0133a8b4(param_2,&local_358,uVar1,5);
  FUN_01336410(param_1,local_2d8,param_3 + 0x140);
  FUN_0133a8b4(param_2,&local_358,local_48,1);
  FUN_01336410(param_1,local_2d8,param_3 + 0x1e0);
  FUN_0133a8b4(param_2,&local_358,local_48,1);
  uVar1 = FUN_0133c44c(local_2d8[0],7);
  FUN_0133a8b4(param_2,&local_358,uVar1,7);
  FUN_0133c578(auStack_300,auStack_32c,param_1 + 0x5e8,param_1 + 6,10);
  uVar1 = FUN_0133d684(5);
  FUN_0133a8b4(param_2,&local_358,uVar1,5);
  FUN_0133c900(&local_354,auStack_300,10);
  uVar1 = FUN_0133b094(0);
  FUN_0133a8b4(param_2,&local_358,local_354,uVar1);
  uVar1 = FUN_0133b094(1);
  FUN_0133a8b4(param_2,&local_358,local_350,uVar1);
  uVar1 = FUN_0133b094(2);
  FUN_0133a8b4(param_2,&local_358,local_34c,uVar1);
  uVar1 = FUN_0133b094(3);
  FUN_0133a8b4(param_2,&local_358,local_348,uVar1);
  uVar1 = FUN_0133b094(4);
  FUN_0133a8b4(param_2,&local_358,local_344,uVar1);
  uVar1 = FUN_0133b094(5);
  FUN_0133a8b4(param_2,&local_358,local_340,uVar1);
  uVar1 = FUN_0133b094(6);
  FUN_0133a8b4(param_2,&local_358,local_33c,uVar1);
  uVar1 = FUN_0133b094(7);
  FUN_0133a8b4(param_2,&local_358,local_338,uVar1);
  uVar1 = FUN_0133b094(8);
  FUN_0133a8b4(param_2,&local_358,local_334,uVar1);
  uVar1 = FUN_0133b094(9);
  FUN_0133a8b4(param_2,&local_358,local_330,uVar1);
  return;
}

