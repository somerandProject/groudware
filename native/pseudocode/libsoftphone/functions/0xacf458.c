// rea decompile_all
// name: FUN_00acf458
// address: 0xacf458
// body: available
// range: 0xacf458-0xacf6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acf458(long param_1,long param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined1 **ppuVar4;
  undefined8 uVar5;
  undefined1 auStack_c0 [16];
  char *local_b0;
  undefined4 local_a8;
  char local_a4 [4];
  char *local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  uVar3 = FUN_009f3674(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x308));
  if ((uVar3 & 1) == 0) {
    uVar5 = *(undefined8 *)(param_1 + 8);
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x1e60) + 0x18))
              (&local_50,*(long *)(DAT_014693a0 + 0x130) + 0x1e60);
    local_98 = local_48;
    local_a0 = local_50;
    local_50 = (char *)0x0;
    local_48 = 0;
    FUN_0121c414(&local_60,&local_a0);
                    /* try { // try from 00acf67c to 00acf68b has its CatchHandler @ 00acf6ac */
    FUN_00b10cbc(uVar5,param_2,&local_60);
    ppuVar4 = &local_60;
  }
  else {
    FUN_0121c350(&local_a0,param_2,0,0x7fffffff);
                    /* try { // try from 00acf4a8 to 00acf4b7 has its CatchHandler @ 00acf6ec */
    FUN_0121c350(auStack_90,param_2 + 0x10,0,0x7fffffff);
                    /* try { // try from 00acf4c0 to 00acf4cf has its CatchHandler @ 00acf6dc */
    FUN_0121c350(auStack_80,param_2 + 0x20,0,0x7fffffff);
                    /* try { // try from 00acf4dc to 00acf4eb has its CatchHandler @ 00acf6cc */
    FUN_0121c350(auStack_70,param_2 + 0x30,0,0x7fffffff);
    local_b0 = local_a4;
    local_a8 = 0;
    local_a4[0] = 0;
    local_50 = "LOCALSIPIS";
    local_48 = 10;
                    /* try { // try from 00acf514 to 00acf523 has its CatchHandler @ 00acf6c8 */
    FUN_0104d2f0(&local_b0,&local_50,0);
    local_50 = "LOCALSIPIS";
    local_48 = 10;
                    /* try { // try from 00acf52c to 00acf54f has its CatchHandler @ 00acf708 */
    FUN_0121cc9c(auStack_80,&local_50);
    local_50 = "LOCALSIPIS";
    local_48 = 10;
    FUN_0121cc9c(auStack_70,&local_50);
    uVar2 = local_a8;
    pcVar1 = "";
    if (local_b0 != (char *)0x0) {
      pcVar1 = local_b0;
    }
    local_48 = local_a8;
                    /* try { // try from 00acf570 to 00acf593 has its CatchHandler @ 00acf704 */
    local_50 = pcVar1;
    FUN_0121cc9c(&local_a0,&local_50);
    local_48 = uVar2;
    local_50 = pcVar1;
    FUN_0121cc9c(auStack_90,&local_50);
    uVar5 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00acf5b8 to 00acf5e3 has its CatchHandler @ 00acf700 */
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x1e60) + 0x18))
              (&local_60,*(long *)(DAT_014693a0 + 0x130) + 0x1e60);
    local_48 = local_58;
    local_50 = local_60;
    local_60 = (char *)0x0;
    local_58 = 0;
    FUN_0121c414(auStack_c0,&local_50);
                    /* try { // try from 00acf5e4 to 00acf5f7 has its CatchHandler @ 00acf6b8 */
    FUN_00b10cbc(uVar5,&local_a0,auStack_c0);
    FUN_0121c4d4(auStack_c0);
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(auStack_70);
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(auStack_90);
    ppuVar4 = &local_a0;
  }
  FUN_0121c4d4(ppuVar4);
  return;
}

