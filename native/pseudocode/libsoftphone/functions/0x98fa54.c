// rea decompile_all
// name: FUN_0098fa54
// address: 0x98fa54
// body: available
// range: 0x98fa54-0x98fd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098fa54(long *param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *local_68;
  uint uStack_60;
  uint uStack_5c;
  ulong local_58;
  undefined4 *local_50;
  undefined8 uStack_48;
  
  puVar4 = *(undefined4 **)(param_2 + 0x18);
  if (puVar4 == (undefined4 *)0x0) {
    uStack_60 = 0;
    puVar4 = &DAT_002bc31a;
  }
  else {
                    /* try { // try from 0098fa7c to 0098fa87 has its CatchHandler @ 0098fd20 */
    uStack_60 = __strlen_chk(puVar4,0xffffffffffffffff);
    uStack_60 = uStack_60 & ((int)uStack_60 >> 0x1f ^ 0xffffffffU);
  }
  uStack_48 = CONCAT44(uStack_5c,uStack_60);
  local_58 = 0;
  local_68 = puVar4;
  local_50 = puVar4;
  uVar2 = FUN_01051e1c(&local_58,0xffffffff80000000,0x7fffffff,&local_50,&local_68);
  if (((uVar2 & 1) == 0) || (uStack_60 != 0)) {
    puVar4 = *(undefined4 **)(param_2 + 0x20);
    uVar2 = 0;
  }
  else {
    puVar4 = *(undefined4 **)(param_2 + 0x20);
    uVar2 = local_58;
  }
  if (puVar4 == (undefined4 *)0x0) {
    uStack_60 = 0;
    puVar4 = &DAT_002bc31a;
  }
  else {
                    /* try { // try from 0098fae0 to 0098faeb has its CatchHandler @ 0098fd1c */
    uStack_60 = __strlen_chk(puVar4,0xffffffffffffffff);
    uStack_60 = uStack_60 & ((int)uStack_60 >> 0x1f ^ 0xffffffffU);
  }
  uStack_48 = CONCAT44(uStack_5c,uStack_60);
  local_58 = 0;
  local_68 = puVar4;
  local_50 = puVar4;
  uVar3 = FUN_01051e1c(&local_58,0xffffffff80000000,0x7fffffff,&local_50,&local_68);
  if (((uVar3 & 1) == 0) || (uStack_60 != 0)) {
    uVar7 = 0;
    puVar4 = *(undefined4 **)(param_2 + 0x38);
  }
  else {
    uVar7 = (undefined4)local_58;
    puVar4 = *(undefined4 **)(param_2 + 0x38);
  }
  if (puVar4 == (undefined4 *)0x0) {
    uStack_60 = 0;
    puVar4 = &DAT_002bc31a;
  }
  else {
                    /* try { // try from 0098fb50 to 0098fb5b has its CatchHandler @ 0098fd18 */
    uStack_60 = __strlen_chk(puVar4,0xffffffffffffffff);
    uStack_60 = uStack_60 & ((int)uStack_60 >> 0x1f ^ 0xffffffffU);
  }
  uStack_48._4_4_ = uStack_5c;
  local_58 = 0;
  local_68 = puVar4;
  local_50 = puVar4;
  uStack_48._0_4_ = uStack_60;
  uVar3 = FUN_01051e1c(&local_58,0xffffffff80000000,0x7fffffff,&local_50,&local_68);
  if (((uVar3 & 1) == 0) || (uStack_60 != 0)) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)local_58;
  }
  FUN_0096a86c(param_1,uVar2 & 0xffffffff);
  puVar4 = *(undefined4 **)(param_2 + 8);
  if (puVar4 != (undefined4 *)0x0) {
    lVar5 = *param_1;
                    /* try { // try from 0098fbd0 to 0098fbdb has its CatchHandler @ 0098fd14 */
    uStack_48._0_4_ = __strlen_chk(puVar4,0xffffffffffffffff);
    uStack_48._0_4_ = (uint)uStack_48 & ((int)(uint)uStack_48 >> 0x1f ^ 0xffffffffU);
                    /* try { // try from 0098fbec to 0098fbf3 has its CatchHandler @ 0098fd10 */
    local_50 = puVar4;
    FUN_0121cc9c(lVar5 + 0x28,&local_50);
  }
  puVar4 = *(undefined4 **)(param_2 + 0x10);
  lVar5 = *param_1;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = &DAT_002bc31a;
  }
  else {
                    /* try { // try from 0098fc00 to 0098fc0b has its CatchHandler @ 0098fd0c */
    __strlen_chk(puVar4,0xffffffffffffffff);
  }
  local_50 = (undefined4 *)0x0;
  uStack_48 = (ulong)uStack_48._4_4_ << 0x20;
                    /* try { // try from 0098fc20 to 0098fc3b has its CatchHandler @ 0098fd30 */
  FUN_012379c8(&local_50,puVar4);
  *(undefined4 **)(lVar5 + 0x40) = local_50;
  FUN_0096db5c(lVar5);
  *(undefined4 *)(*param_1 + 0x38) = uVar7;
                    /* try { // try from 0098fc44 to 0098fc47 has its CatchHandler @ 0098fd28 */
  FUN_0096db5c();
  puVar4 = *(undefined4 **)(param_2 + 0x28);
  lVar5 = *param_1;
  if (puVar4 == (undefined4 *)0x0) {
    uVar1 = 0;
    puVar4 = &DAT_002bc31a;
  }
  else {
                    /* try { // try from 0098fc54 to 0098fc5f has its CatchHandler @ 0098fd08 */
    uVar1 = __strlen_chk(puVar4,0xffffffffffffffff);
    uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,uVar1);
                    /* try { // try from 0098fc80 to 0098fc87 has its CatchHandler @ 0098fd24 */
  local_50 = puVar4;
  FUN_0121cc9c(lVar5 + 0x58,&local_50);
  puVar4 = *(undefined4 **)(param_2 + 0x30);
  lVar5 = *param_1;
  if (puVar4 == (undefined4 *)0x0) {
    uVar1 = 0;
    puVar4 = &DAT_002bc31a;
  }
  else {
                    /* try { // try from 0098fc94 to 0098fc9f has its CatchHandler @ 0098fd04 */
    uVar1 = __strlen_chk(puVar4,0xffffffffffffffff);
    uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,uVar1);
                    /* try { // try from 0098fcc0 to 0098fccf has its CatchHandler @ 0098fd2c */
  local_50 = puVar4;
  FUN_0121cc9c(lVar5 + 0x48,&local_50);
  FUN_0096db5c(lVar5);
  *(bool *)(*param_1 + 0x68) = iVar6 != 0;
                    /* try { // try from 0098fce0 to 0098fce3 has its CatchHandler @ 0098fd28 */
  FUN_0096db5c();
  return;
}

