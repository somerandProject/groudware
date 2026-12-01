// rea decompile_all
// name: FUN_011ec4c4
// address: 0x11ec4c4
// body: available
// range: 0x11ec4c4-0x11ec6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011ec4c4(undefined8 param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  undefined8 local_60;
  undefined4 local_58;
  
  lVar1 = param_3 + 0x38;
  local_60 = *(undefined8 *)(param_3 + 0x48);
  local_58 = *(undefined4 *)(param_3 + 0x40);
  local_68 = lVar1;
  FUN_0107d06c(lVar1,&local_60);
  lVar2 = param_3 + 0x50;
  local_60 = *(undefined8 *)(param_3 + 0x60);
  local_58 = *(undefined4 *)(param_3 + 0x58);
                    /* try { // try from 011ec524 to 011ec52f has its CatchHandler @ 011ec710 */
  local_70 = lVar2;
  FUN_0107d06c(lVar2,&local_60);
  lVar3 = param_3 + 0x68;
  local_60 = *(undefined8 *)(param_3 + 0x78);
  local_58 = *(undefined4 *)(param_3 + 0x70);
                    /* try { // try from 011ec548 to 011ec553 has its CatchHandler @ 011ec700 */
  local_78 = lVar3;
  FUN_0107d06c(lVar3,&local_60);
  lVar4 = param_3 + 0x80;
  local_60 = *(undefined8 *)(param_3 + 0x90);
  local_58 = *(undefined4 *)(param_3 + 0x88);
                    /* try { // try from 011ec56c to 011ec577 has its CatchHandler @ 011ec6f0 */
  local_80 = lVar4;
  FUN_0107d06c(lVar4,&local_60);
  lVar5 = param_3 + 0x98;
  local_60 = *(undefined8 *)(param_3 + 0xa8);
  local_58 = *(undefined4 *)(param_3 + 0xa0);
                    /* try { // try from 011ec590 to 011ec59b has its CatchHandler @ 011ec6e0 */
  local_88 = lVar5;
  FUN_0107d06c(lVar5,&local_60);
  local_b0 = *(undefined8 *)(param_3 + 0x48);
  local_a8 = *(undefined4 *)(param_3 + 0x40);
  local_c0 = *(undefined8 *)(param_3 + 0x60);
  local_b8 = *(undefined4 *)(param_3 + 0x58);
  local_d0 = *(undefined8 *)(param_3 + 0x78);
  local_c8 = *(undefined4 *)(param_3 + 0x70);
  local_e0 = *(undefined8 *)(param_3 + 0x90);
  local_d8 = *(undefined4 *)(param_3 + 0x88);
  uStack_98 = param_2[1];
  local_a0 = *param_2;
  local_f0 = *(undefined8 *)(param_3 + 0xa8);
  local_e8 = *(undefined4 *)(param_3 + 0xa0);
                    /* try { // try from 011ec5f4 to 011ec613 has its CatchHandler @ 011ec6d0 */
  FUN_011ebe10(param_1,&local_a0,&local_b0,&local_c0,&local_d0,&local_e0,&local_f0);
  local_60 = *(undefined8 *)(param_3 + 0xa8);
  local_58 = *(undefined4 *)(param_3 + 0xa0);
                    /* try { // try from 011ec624 to 011ec62f has its CatchHandler @ 011ec6cc */
  FUN_0107cea8(lVar5,&local_60);
  local_60 = *(undefined8 *)(param_3 + 0x90);
  local_58 = *(undefined4 *)(param_3 + 0x88);
                    /* try { // try from 011ec640 to 011ec64b has its CatchHandler @ 011ec6c8 */
  FUN_0107cea8(lVar4,&local_60);
  local_60 = *(undefined8 *)(param_3 + 0x78);
  local_58 = *(undefined4 *)(param_3 + 0x70);
                    /* try { // try from 011ec65c to 011ec667 has its CatchHandler @ 011ec6c4 */
  FUN_0107cea8(lVar3,&local_60);
  local_60 = *(undefined8 *)(param_3 + 0x60);
  local_58 = *(undefined4 *)(param_3 + 0x58);
                    /* try { // try from 011ec678 to 011ec683 has its CatchHandler @ 011ec6c0 */
  FUN_0107cea8(lVar2,&local_60);
  local_60 = *(undefined8 *)(param_3 + 0x48);
  local_58 = *(undefined4 *)(param_3 + 0x40);
                    /* try { // try from 011ec694 to 011ec69f has its CatchHandler @ 011ec6bc */
  FUN_0107cea8(lVar1,&local_60);
  return;
}

