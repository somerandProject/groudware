// rea decompile_all
// name: FUN_00b93994
// address: 0xb93994
// body: available
// range: 0xb93994-0xb93bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b93994(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined **local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined3 uStack_6c;
  long *local_68;
  undefined1 auStack_60 [16];
  
  *param_1 = &PTR_FUN_013dbd08;
  param_1[1] = param_2;
  puVar2 = operator_new(0x50);
  *puVar2 = param_3;
                    /* try { // try from 00b939d8 to 00b939db has its CatchHandler @ 00b93c48 */
  FUN_0132b014(puVar2 + 1);
  param_1[2] = puVar2;
  param_1[3] = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  puVar2[9] = 0;
  puVar2[8] = 0;
                    /* try { // try from 00b939ec to 00b939f3 has its CatchHandler @ 00b93c40 */
  FUN_0132b014(param_1 + 4);
                    /* try { // try from 00b939f4 to 00b939fb has its CatchHandler @ 00b93c38 */
  pvVar3 = operator_new(0x28);
                    /* try { // try from 00b93a00 to 00b93a07 has its CatchHandler @ 00b93c28 */
  FUN_00cbe7d4(pvVar3,10);
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = pvVar3;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined8 *)((long)param_1 + 0x6f) = 0;
  param_1[0x27] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  *(undefined8 *)((long)param_1 + 0x9f) = 0;
  *(undefined8 *)((long)param_1 + 0x97) = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  *(undefined8 *)((long)param_1 + 0xcf) = 0;
  *(undefined8 *)((long)param_1 + 199) = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  *(undefined8 *)((long)param_1 + 0xff) = 0;
  *(undefined8 *)((long)param_1 + 0xf7) = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  *(undefined8 *)((long)param_1 + 300) = 0;
  *(undefined8 *)((long)param_1 + 0x124) = 0;
                    /* try { // try from 00b93a58 to 00b93a5b has its CatchHandler @ 00b93c20 */
  uVar4 = FUN_01236a90();
  param_1[0x28] = uVar4;
  param_1[0x29] = uVar4;
  param_1[0x2a] = 0;
  *(undefined4 *)(param_1 + 0x2b) = 1;
                    /* try { // try from 00b93a7c to 00b93a87 has its CatchHandler @ 00b93c18 */
  (**(code **)**(undefined8 **)(param_4 + 0x28))
            (param_1 + 0x2c,*(undefined8 **)(param_4 + 0x28),param_1);
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x36] = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  *(undefined4 *)(param_1 + 0x37) = 0xffffffff;
                    /* try { // try from 00b93aa8 to 00b93aab has its CatchHandler @ 00b93c14 */
  uVar4 = FUN_012374b4();
  param_1[0x38] = uVar4;
  param_1[0x39] = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if ((long *)param_1[0x2c] != (long *)0x0) {
                    /* try { // try from 00b93acc to 00b93b0b has its CatchHandler @ 00b93c64 */
    (**(code **)(*(long *)param_1[0x2c] + 0x10))();
  }
  if ((long *)param_1[0x2d] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2d] + 0x10))();
  }
  if ((long *)param_1[0x2e] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2e] + 0x10))();
  }
  if ((long *)param_1[0x2f] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2f] + 0x38))();
  }
  local_70 = 0;
  uStack_6c = 0;
  local_90 = &PTR_LAB_013db120;
  uStack_78 = 1;
  local_80 = 0x98;
  puStack_88 = param_1;
  local_68 = (long *)&local_90;
                    /* try { // try from 00b93b44 to 00b93b4f has its CatchHandler @ 00b93c04 */
  FUN_009096a8(DAT_014693a0 + 0x358,param_1,&local_90);
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00b93b60 to 00b93b67 has its CatchHandler @ 00b93c00 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
                    /* try { // try from 00b93b7c to 00b93b8b has its CatchHandler @ 00b93c60 */
  (**(code **)(*(long *)(param_1[1] + 0xf90) + 0x18))(auStack_60,param_1[1] + 0xf90);
  uVar1 = FUN_009cbc30(auStack_60);
  *(undefined4 *)(param_1 + 0x2a) = uVar1;
                    /* try { // try from 00b93ba0 to 00b93baf has its CatchHandler @ 00b93c5c */
  (**(code **)(*(long *)(param_1[1] + 0xfe0) + 0x18))(auStack_60,param_1[1] + 0xfe0);
  uVar1 = FUN_009cbc30(auStack_60);
  *(undefined4 *)((long)param_1 + 0x154) = uVar1;
                    /* try { // try from 00b93bc8 to 00b93be3 has its CatchHandler @ 00b93c64 */
  (**(code **)(*(long *)(param_1[1] + 0x3568) + 0x18))(auStack_60,param_1[1] + 0x3568);
  uVar1 = FUN_009cbc30(auStack_60);
  *(undefined4 *)(param_1 + 0x2b) = uVar1;
  FUN_00b93ce0(param_1);
  return;
}

