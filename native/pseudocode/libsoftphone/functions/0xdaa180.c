// rea decompile_all
// name: FUN_00daa180
// address: 0xdaa180
// body: available
// range: 0xdaa180-0xdaa4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00daa180(undefined8 *param_1,undefined8 param_2,int param_3,long param_4,undefined8 param_5
                 ,undefined4 param_6,undefined8 param_7,int *param_8,undefined8 param_9)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long *local_70;
  undefined4 local_68;
  
  puVar1 = param_1 + 2;
  *param_1 = &PTR_FUN_013e7188;
  param_1[1] = param_2;
  FUN_0121c350(puVar1,param_9,0,0x7fffffff);
  local_68 = 0xc;
  local_70 = (long *)0x28ea61;
                    /* try { // try from 00daa1f8 to 00daa20b has its CatchHandler @ 00daa5a0 */
  FUN_0107199c(puVar1,&local_70,param_1);
                    /* try { // try from 00daa214 to 00daa21b has its CatchHandler @ 00daa598 */
  FUN_00d2d528(param_1 + 4);
  param_1[5] = param_7;
                    /* try { // try from 00daa224 to 00daa22f has its CatchHandler @ 00daa590 */
  FUN_0132b014(param_1 + 6);
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  uVar3 = 1;
  if (param_3 == 2 || param_3 == 4) {
    uVar3 = 2;
  }
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
                    /* try { // try from 00daa260 to 00daa26b has its CatchHandler @ 00daa588 */
  FUN_00dba99c(param_1 + 0x10,uVar3);
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
                    /* try { // try from 00daa29c to 00daa2bf has its CatchHandler @ 00daa5a8 */
  uVar2 = FUN_01236a90();
  param_1[0x2a] = uVar2;
  param_1[0x2b] = uVar2;
  FUN_0121c350(param_1 + 0x2c,param_4 + 0x38,0,0x7fffffff);
  uVar6 = *(undefined8 *)(param_4 + 0x50);
  uVar2 = *(undefined8 *)(param_4 + 0x48);
  *(undefined8 *)((long)param_1 + 0x17e) = *(undefined8 *)(param_4 + 0x56);
  param_1[0x2f] = uVar6;
  param_1[0x2e] = uVar2;
                    /* try { // try from 00daa2e0 to 00daa2ef has its CatchHandler @ 00daa578 */
  FUN_0121c350(param_1 + 0x31,param_4 + 0x60,0,0x7fffffff);
  param_1[0x33] = (long)param_1 + 0x1a4;
  param_1[0x34] = 0;
  param_1[0x38] = (long)param_1 + 0x1cc;
  param_1[0x39] = 0;
  param_1[0x3a] = (long)param_1 + 0x1dc;
  param_1[0x3b] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  *(undefined8 *)((long)param_1 + 0x1b4) = 0;
  *(undefined8 *)((long)param_1 + 0x1ac) = 0;
  *(undefined8 *)((long)param_1 + 0x1ec) = 0;
  *(undefined8 *)((long)param_1 + 0x1e4) = 0;
  param_1[0x3f] = (long)param_1 + 0x204;
  param_1[0x40] = 0;
  *(undefined2 *)((long)param_1 + 0x1bc) = 0;
  *(undefined8 *)((long)param_1 + 0x22c) = 0;
  *(undefined8 *)((long)param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined2 *)((long)param_1 + 500) = 0;
  *(undefined2 *)(param_1 + 0x41) = 0;
  param_1[0x43] = 0;
  param_1[0x42] = (long)param_1 + 0x21c;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined2 *)((long)param_1 + 0x234) = 0;
  param_1[0x48] = 0;
  param_1[0x47] = (long)param_1 + 0x244;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
                    /* try { // try from 00daa384 to 00daa387 has its CatchHandler @ 00daa4ec */
  FUN_0132b014((long)param_1 + 0x26c);
  plVar5 = (long *)param_1[1];
  param_1[0x57] = 0;
  *(undefined8 *)((long)param_1 + 0x2a4) = 0;
  *(undefined8 *)((long)param_1 + 0x29c) = 0;
  *(undefined8 *)((long)param_1 + 0x2ac) = 0;
  param_1[0x59] = 0;
  *(undefined4 *)((long)param_1 + 0x2b4) = 0x60;
  param_1[0x58] = 0;
  *(undefined8 *)((long)param_1 + 0x294) = 0xff9b00000064;
  if (*(char *)(*plVar5 + 0x30) == '\0') {
    uVar2 = *(undefined8 *)(*plVar5 + 0x28);
    plVar4 = operator_new(0xe0);
                    /* try { // try from 00daa414 to 00daa437 has its CatchHandler @ 00daa4c8 */
    FUN_00dc3044(plVar4,plVar5,uVar2,param_3,param_5,param_6,param_1,param_8,puVar1);
    if (*param_8 != 0) {
      (**(code **)(*plVar4 + 8))(plVar4);
      plVar4 = (long *)0x0;
    }
  }
  else {
                    /* try { // try from 00daa3e0 to 00daa40b has its CatchHandler @ 00daa4dc */
    FUN_00dbfcc0(&local_70,param_3,plVar5 + 4,param_4,param_6,param_1,param_8);
    plVar4 = local_70;
  }
  plVar5 = (long *)param_1[0x4b];
  local_70 = (long *)0x0;
  param_1[0x4b] = plVar4;
  if ((plVar5 != plVar4) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
    if (local_70 != (long *)0x0) {
      (**(code **)(*local_70 + 8))();
    }
    plVar4 = (long *)param_1[0x4b];
  }
  if (plVar4 == (long *)0x0) {
    *(undefined4 *)(param_1 + 0xb) = 3;
  }
  else {
                    /* try { // try from 00daa494 to 00daa49b has its CatchHandler @ 00daa4d8 */
    FUN_00daa65c(param_1);
  }
  return;
}

