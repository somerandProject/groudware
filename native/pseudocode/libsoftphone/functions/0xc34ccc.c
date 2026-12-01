// rea decompile_all
// name: FUN_00c34ccc
// address: 0xc34ccc
// body: available
// range: 0xc34ccc-0xc351bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c34ccc(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  void *local_18;
  
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  plVar2 = (long *)*param_2;
  *param_2 = 0;
  plVar1 = (long *)param_1[1];
  *param_1 = &PTR_LAB_013def78;
  param_1[1] = plVar2;
  if ((plVar1 != plVar2) && (plVar1 != (long *)0x0)) {
    (**(code **)(*plVar1 + 8))();
  }
                    /* try { // try from 00c34d48 to 00c34d4f has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(8);
  plVar2 = (long *)param_1[0x11];
  param_1[0x11] = plVar1;
  *plVar1 = (long)&PTR_LAB_013e0758;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c34d84 to 00c34d8b has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(8);
  plVar2 = (long *)param_1[0x12];
  param_1[0x12] = plVar1;
  *plVar1 = (long)&PTR_LAB_013e07a8;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c34dc0 to 00c34dc7 has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x30);
                    /* try { // try from 00c34dcc to 00c34dd3 has its CatchHandler @ 00c3520c */
  FUN_00c45c44(plVar1,param_1);
  plVar2 = (long *)param_1[10];
  param_1[10] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c34df4 to 00c34dfb has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x10);
                    /* try { // try from 00c34e00 to 00c34e07 has its CatchHandler @ 00c35208 */
  FUN_00c4aecc(plVar1,param_1);
  plVar2 = (long *)param_1[0xe];
  param_1[0xe] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c34e28 to 00c34e2f has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x18);
                    /* try { // try from 00c34e34 to 00c34e3b has its CatchHandler @ 00c35204 */
  FUN_00c36a00(plVar1,param_1);
  plVar2 = (long *)param_1[3];
  param_1[3] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c34e5c to 00c34e63 has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x20);
                    /* try { // try from 00c34e68 to 00c34e6f has its CatchHandler @ 00c35200 */
  FUN_00c3c854(plVar1,param_1);
  plVar2 = (long *)param_1[4];
  param_1[4] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c34e90 to 00c34e97 has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x10);
                    /* try { // try from 00c34e9c to 00c34ea3 has its CatchHandler @ 00c351fc */
  FUN_00c35994(plVar1,param_1);
  plVar2 = (long *)param_1[2];
  param_1[2] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c34ec4 to 00c34ecb has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(8);
  plVar2 = (long *)param_1[8];
  param_1[8] = plVar1;
  *plVar1 = (long)&PTR_LAB_013dfcb8;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c34f00 to 00c34f07 has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x18);
  local_18 = (void *)*param_3;
  *param_3 = 0;
                    /* try { // try from 00c34f18 to 00c34f23 has its CatchHandler @ 00c351dc */
  FUN_00c501e8(plVar1,&local_18,param_1);
  plVar2 = (long *)param_1[0x10];
  param_1[0x10] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  local_18 = (void *)0xffffffffffffffff;
                    /* try { // try from 00c34f58 to 00c34f5f has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x28);
                    /* try { // try from 00c34f64 to 00c34f6b has its CatchHandler @ 00c351d8 */
  FUN_00c3fb2c(plVar1,param_1);
  plVar2 = (long *)param_1[5];
  param_1[5] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c34f8c to 00c34f93 has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x10);
                    /* try { // try from 00c34f98 to 00c34f9f has its CatchHandler @ 00c351d4 */
  FUN_00c41a28(plVar1,param_1);
  plVar2 = (long *)param_1[6];
  param_1[6] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c34fc0 to 00c34fc7 has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(8);
  plVar2 = (long *)param_1[7];
  param_1[7] = plVar1;
  *plVar1 = (long)&PTR_LAB_013dfc90;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c34ffc to 00c35003 has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x30);
                    /* try { // try from 00c35008 to 00c3500f has its CatchHandler @ 00c351d0 */
  FUN_00c475c0(plVar1,param_1);
  plVar2 = (long *)param_1[0xb];
  param_1[0xb] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c35030 to 00c35037 has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x18);
                    /* try { // try from 00c3503c to 00c35043 has its CatchHandler @ 00c351cc */
  FUN_00c4eb90(plVar1,param_1);
  plVar2 = (long *)param_1[0xf];
  param_1[0xf] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c35064 to 00c3506b has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x10);
                    /* try { // try from 00c35070 to 00c35077 has its CatchHandler @ 00c351c8 */
  FUN_00c519f4(plVar1,param_1);
  plVar2 = (long *)param_1[0x15];
  param_1[0x15] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c35098 to 00c3509f has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x10);
                    /* try { // try from 00c350a4 to 00c350ab has its CatchHandler @ 00c351c4 */
  FUN_00c513f4(plVar1,param_1);
  plVar2 = (long *)param_1[0x13];
  param_1[0x13] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c350cc to 00c350d3 has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(8);
  plVar2 = (long *)param_1[0xc];
  param_1[0xc] = plVar1;
  *plVar1 = (long)&PTR_LAB_013e01d0;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c35108 to 00c3510f has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(8);
  plVar2 = (long *)param_1[0xd];
  param_1[0xd] = plVar1;
  *plVar1 = (long)&PTR_LAB_013e0280;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c35144 to 00c3514b has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x10);
                    /* try { // try from 00c35150 to 00c35157 has its CatchHandler @ 00c351c0 */
  FUN_00c3f724(plVar1,param_1);
  plVar2 = (long *)param_1[9];
  param_1[9] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00c35178 to 00c3517f has its CatchHandler @ 00c3521c */
  plVar1 = operator_new(0x10);
                    /* try { // try from 00c35184 to 00c3518b has its CatchHandler @ 00c351bc */
  FUN_00c497fc(plVar1,param_1);
  plVar2 = (long *)param_1[0x14];
  param_1[0x14] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
  return;
}

