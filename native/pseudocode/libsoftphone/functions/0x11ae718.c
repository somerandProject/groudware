// rea decompile_all
// name: FUN_011ae718
// address: 0x11ae718
// body: available
// range: 0x11ae718-0x11ae883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011ae718(undefined8 *param_1,long param_2)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  ulong uVar4;
  void *pvVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined1 auStack_110 [96];
  undefined4 local_b0;
  undefined8 local_a8;
  undefined1 auStack_a0 [8];
  undefined4 local_98;
  undefined8 local_90;
  void *local_50;
  void *local_48;
  
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
                    /* try { // try from 011ae73c to 011ae743 has its CatchHandler @ 011ae8c0 */
  FUN_011ea834(auStack_110);
                    /* try { // try from 011ae748 to 011ae753 has its CatchHandler @ 011ae8c8 */
  uVar4 = FUN_011eac6c(auStack_110,param_2 + 0x78);
  if ((uVar4 & 1) == 0) {
    FUN_011eaa98(auStack_110);
                    /* try { // try from 011ae790 to 011ae797 has its CatchHandler @ 011ae898 */
    FUN_00da1410(auStack_110);
                    /* try { // try from 011ae798 to 011ae7a3 has its CatchHandler @ 011ae8b0 */
    uVar4 = thunk_FUN_011dd570(auStack_110,param_2 + 0x78);
    if ((uVar4 & 1) == 0) {
      FUN_00d8f63c(auStack_110);
      return 0;
    }
                    /* try { // try from 011ae7a8 to 011ae7af has its CatchHandler @ 011ae894 */
    pvVar7 = operator_new(0x88);
                    /* try { // try from 011ae7b4 to 011ae7b7 has its CatchHandler @ 011ae884 */
    FUN_00da1410();
    local_48 = pvVar7;
                    /* try { // try from 011ae7bc to 011ae7f7 has its CatchHandler @ 011ae8b0 */
    FUN_011dd3f0(pvVar7,auStack_110);
    uVar3 = *(undefined4 *)((long)pvVar7 + 0x60);
    uVar6 = *(undefined8 *)((long)pvVar7 + 0x68);
    *(undefined4 *)((long)pvVar7 + 0x60) = local_b0;
    *(undefined8 *)((long)pvVar7 + 0x68) = local_a8;
    local_b0 = uVar3;
    local_a8 = uVar6;
    FUN_0107d284((long)pvVar7 + 0x70,auStack_a0);
    uVar3 = *(undefined4 *)((long)pvVar7 + 0x78);
    uVar6 = *(undefined8 *)((long)pvVar7 + 0x80);
    *(undefined4 *)((long)pvVar7 + 0x78) = local_98;
    *(undefined8 *)((long)pvVar7 + 0x80) = local_90;
    local_98 = uVar3;
    local_90 = uVar6;
    FUN_00d8f63c(auStack_110);
    pvVar5 = (void *)0x0;
  }
  else {
                    /* try { // try from 011ae758 to 011ae75f has its CatchHandler @ 011ae8ac */
    pvVar5 = operator_new(0xc0);
                    /* try { // try from 011ae764 to 011ae767 has its CatchHandler @ 011ae89c */
    FUN_011ea834();
    local_50 = pvVar5;
                    /* try { // try from 011ae76c to 011ae777 has its CatchHandler @ 011ae8c8 */
    FUN_011ea350(pvVar5,auStack_110);
    FUN_011eaa98(auStack_110);
    pvVar7 = (void *)0x0;
  }
  pvVar1 = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  *param_1 = pvVar5;
  param_1[1] = pvVar7;
  local_50 = pvVar1;
  local_48 = pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_00d8f63c(pvVar2);
    operator_delete(pvVar2);
  }
  if (pvVar1 != (void *)0x0) {
    FUN_011eaa98(pvVar1);
    operator_delete(pvVar1);
  }
  return 1;
}

