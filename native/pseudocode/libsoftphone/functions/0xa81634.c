// rea decompile_all
// name: FUN_00a81634
// address: 0xa81634
// body: available
// range: 0xa81634-0xa81893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a81634(undefined8 *param_1,long *param_2,ulong param_3)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined4 *local_a8;
  int local_a0;
  undefined4 *local_90;
  int local_88;
  undefined4 *local_80;
  int local_78;
  undefined1 local_74 [4];
  undefined8 *local_70;
  int local_68;
  
  uVar1 = *(uint *)(param_2 + 1);
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (uVar1 != 0) {
    uVar3 = 0;
    puVar4 = (undefined8 *)((ulong)&local_a8 | 4);
    do {
      bVar2 = *(byte *)(*param_2 + uVar3);
      local_78 = 0;
      local_74[0] = 0;
      local_80 = (undefined4 *)local_74;
      if ((bVar2 < 0x20) || (bVar2 == 0x7f)) {
        switch(bVar2) {
        case 8:
          local_a8 = (undefined4 *)&DAT_00293714;
          local_a0 = 2;
                    /* try { // try from 00a81740 to 00a8174b has its CatchHandler @ 00a818a8 */
          FUN_0121cc9c(&local_80,&local_a8);
          break;
        case 9:
          local_a8 = (undefined4 *)&DAT_002a564c;
          local_a0 = 2;
                    /* try { // try from 00a81790 to 00a8179b has its CatchHandler @ 00a818a4 */
          FUN_0121cc9c(&local_80,&local_a8);
          break;
        case 10:
          local_a8 = (undefined4 *)&DAT_002c9994;
          local_a0 = 2;
                    /* try { // try from 00a817b4 to 00a817bf has its CatchHandler @ 00a818a0 */
          FUN_0121cc9c(&local_80,&local_a8);
          break;
        default:
          local_a0 = 1;
          local_a8 = (undefined4 *)&DAT_002d2964;
                    /* try { // try from 00a817d4 to 00a817df has its CatchHandler @ 00a8189c */
          FUN_0121cc9c(&local_80,&local_a8);
          *puVar4 = 0;
          puVar4[1] = 0;
          *(undefined1 *)(puVar4 + 2) = 0;
          local_a8 = (undefined4 *)CONCAT44(local_a8._4_4_,1);
          local_90 = local_80;
          local_88 = local_78;
                    /* try { // try from 00a817fc to 00a81807 has its CatchHandler @ 00a81898 */
          FUN_0104fc7c(&local_a8,bVar2);
          local_68 = (int)local_a8 + -1;
          local_70 = puVar4;
          FUN_009fefe4(&local_90,&local_70);
          break;
        case 0xd:
          local_a8 = (undefined4 *)&DAT_002966e3;
          local_a0 = 2;
                    /* try { // try from 00a8183c to 00a81847 has its CatchHandler @ 00a81894 */
          FUN_0121cc9c(&local_80,&local_a8);
        }
      }
      else if (bVar2 == 0x5c) {
        local_a0 = 1;
        local_a8 = (undefined4 *)&DAT_00287b7b;
                    /* try { // try from 00a816f8 to 00a81703 has its CatchHandler @ 00a818b0 */
        FUN_0121cc9c(&local_80,&local_a8);
      }
      else if (((param_3 & 1) != 0) && (bVar2 == 0x22)) {
        local_a0 = 1;
        local_a8 = (undefined4 *)&DAT_00290f8a;
                    /* try { // try from 00a8176c to 00a81777 has its CatchHandler @ 00a818ac */
        FUN_0121cc9c(&local_80,&local_a8);
      }
      if (local_78 == 0) {
                    /* try { // try from 00a81698 to 00a816a7 has its CatchHandler @ 00a818b4 */
        FUN_0121d138(param_1,bVar2,1);
      }
      else {
        local_a0 = local_78;
        local_a8 = &DAT_002bc31a;
        if (local_80 != (undefined4 *)0x0) {
          local_a8 = local_80;
        }
                    /* try { // try from 00a81864 to 00a8186f has its CatchHandler @ 00a818b4 */
        FUN_0121d03c(param_1,&local_a8);
      }
      FUN_0121c4d4(&local_80);
      uVar3 = uVar3 + 1;
    } while (uVar1 != uVar3);
  }
  return;
}

