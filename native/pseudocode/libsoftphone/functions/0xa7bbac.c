// rea decompile_all
// name: FUN_00a7bbac
// address: 0xa7bbac
// body: available
// range: 0xa7bbac-0xa7bd73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a7bbac(undefined8 param_1,undefined8 *param_2,long param_3)

{
  undefined4 *puVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  undefined8 uVar6;
  char *local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [16];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 *local_60;
  undefined4 local_58;
  undefined6 uStack_50;
  undefined2 local_4a;
  undefined6 uStack_48;
  char *local_40;
  undefined4 local_38;
  
  if (*(char *)(param_3 + 0xf) == '\0') {
    uVar6 = *(undefined8 *)(param_3 + 7U & 0xfffffffffffffff8);
  }
  else {
    uVar6 = FUN_012374b4();
  }
  uStack_48 = 0;
  uStack_50 = 0;
  local_4a = 0;
  FUN_012370e8(uVar6,&uStack_50);
  iVar2 = *(int *)(param_2 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_2;
  }
  iVar5 = iVar2 + -0x10;
  if (0xf < iVar2) {
    uVar4 = 0x10;
    do {
      uVar3 = (long)(int)uVar4 - 1;
      if (*(char *)((long)puVar1 + (long)(int)uVar3 + (long)iVar5) !=
          "%{} made you the admin of the group."[(long)(int)uVar4 + 0x24]) {
        if (iVar5 == 0) {
          return param_2;
        }
        iVar5 = iVar5 + -1;
        uVar3 = 0x10;
      }
      uVar4 = uVar3 & 0xffffffff;
    } while ((int)uVar3 != 0);
    if (iVar5 != iVar2) {
      local_38 = 0xf;
      local_40 = "<acro:datetime>";
      FUN_0121c414(auStack_90,&local_40);
                    /* try { // try from 00a7bc80 to 00a7bc8b has its CatchHandler @ 00a7bda4 */
      FUN_01221fa0(&local_a0,&uStack_50);
      local_40 = "";
      if (local_a0 != (char *)0x0) {
        local_40 = local_a0;
      }
      local_38 = local_98;
                    /* try { // try from 00a7bca4 to 00a7bcaf has its CatchHandler @ 00a7bd94 */
      FUN_0121d03c(auStack_90,&local_40);
      local_80 = local_74;
      local_78 = 0;
      local_74[0] = 0;
      FUN_0121c688(&local_80,auStack_90);
      local_38 = 0x10;
      local_40 = "</acro:datetime>";
                    /* try { // try from 00a7bce4 to 00a7bcef has its CatchHandler @ 00a7bd84 */
      FUN_0121d03c(&local_80,&local_40);
      local_70 = (undefined4 *)local_64;
      local_68 = 0;
      local_64[0] = 0;
      FUN_0121c688(&local_70,&local_80);
      local_60 = &DAT_002bc31a;
      if (local_70 != (undefined4 *)0x0) {
        local_60 = local_70;
      }
      local_58 = local_68;
                    /* try { // try from 00a7bd28 to 00a7bd3b has its CatchHandler @ 00a7bd74 */
      FUN_0121d1b8(param_2,iVar5,0x10,&local_60);
      FUN_0121c4d4(&local_70);
      FUN_0121c4d4(&local_80);
      FUN_0121c4d4(&local_a0);
      FUN_0121c4d4(auStack_90);
    }
  }
  return param_2;
}

