// rea decompile_all
// name: FUN_011b209c
// address: 0x11b209c
// body: available
// range: 0x11b209c-0x11b22a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_011b209c(undefined8 param_1,undefined8 *param_2,long param_3)

{
  void *__s;
  int iVar1;
  void *pvVar2;
  size_t __n;
  undefined8 local_118;
  undefined4 local_110;
  undefined1 auStack_108 [8];
  int local_100;
  void *local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined1 auStack_e0 [96];
  undefined4 local_80 [2];
  undefined8 local_78;
  undefined1 auStack_58 [8];
  void *local_50;
  int local_48;
  
  FUN_011dfe5c(auStack_58,param_3);
                    /* try { // try from 011b20cc to 011b20d7 has its CatchHandler @ 011b22e8 */
  FUN_00da1410(auStack_e0);
  local_f0 = *param_2;
  local_e8 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 011b20ec to 011b20f3 has its CatchHandler @ 011b22e0 */
  FUN_00b1a8e4(local_80,&local_f0);
                    /* try { // try from 011b20f4 to 011b20ff has its CatchHandler @ 011b22d8 */
  FUN_0107ccd8(auStack_108);
  local_100 = 0;
  local_f8 = (void *)0x0;
  local_50 = (void *)0x0;
  local_48 = 0;
                    /* try { // try from 011b2114 to 011b211f has its CatchHandler @ 011b22c0 */
  FUN_0107cea8(auStack_108,&local_50);
  local_118 = local_78;
  local_110 = local_80[0];
                    /* try { // try from 011b2134 to 011b216b has its CatchHandler @ 011b22f0 */
  iVar1 = FUN_011e0274(auStack_108,param_3 + 0x70,&local_118,auStack_58);
  if (iVar1 != 0) {
    local_50 = local_f8;
    local_48 = local_100;
    FUN_0107d06c(auStack_108,&local_50);
    iVar1 = local_100;
    __n = (size_t)local_100;
    if (local_100 != 0x30) {
                    /* try { // try from 011b2178 to 011b2183 has its CatchHandler @ 011b22b0 */
      pvVar2 = operator_new__(0x30);
      __s = local_f8;
      local_100 = 0x30;
      local_f8 = pvVar2;
      if (iVar1 != 0) {
        memset(__s,0,__n);
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
    }
    local_50 = local_f8;
    local_48 = local_100;
                    /* try { // try from 011b21c0 to 011b21c7 has its CatchHandler @ 011b22b0 */
    FUN_0120228c(&local_50);
    local_50 = local_f8;
    local_48 = local_100;
                    /* try { // try from 011b21dc to 011b21e3 has its CatchHandler @ 011b22a4 */
    FUN_0107cea8(auStack_108,&local_50);
  }
  local_50 = local_f8;
  local_48 = local_100;
                    /* try { // try from 011b21fc to 011b2207 has its CatchHandler @ 011b22f0 */
  FUN_0107d06c(auStack_108,&local_50);
  local_50 = local_f8;
  local_48 = local_100;
                    /* try { // try from 011b2218 to 011b2223 has its CatchHandler @ 011b22ac */
  FUN_011b0f98(param_1,&local_50);
  local_50 = local_f8;
  local_48 = local_100;
                    /* try { // try from 011b2234 to 011b223f has its CatchHandler @ 011b22a8 */
  FUN_0107cea8(auStack_108,&local_50);
  if (local_100 != 0) {
    memset(local_f8,0,(long)local_100);
  }
  local_100 = 0x7fffffff;
  if (local_f8 != (void *)0x0) {
    operator_delete__(local_f8);
  }
  local_f8 = (void *)0xffffffffffffffff;
  FUN_0107cde0(auStack_108);
  FUN_00d8f63c(auStack_e0);
  FUN_011e0018(auStack_58);
  return 0xffff;
}

