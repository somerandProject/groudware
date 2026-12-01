// rea decompile_all
// name: FUN_00ccafd8
// address: 0xccafd8
// body: available
// range: 0xccafd8-0xccb23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ccafd8(long param_1)

{
  bool bVar1;
  long *plVar2;
  char *local_70;
  undefined4 local_68;
  
  FUN_00ccb2e8();
                    /* try { // try from 00ccb00c to 00ccb01b has its CatchHandler @ 00ccb250 */
  FUN_0121c350(param_1 + 200,*(long *)(param_1 + 0xc0) + 0x10,0,0x7fffffff);
  local_68 = 0xb;
  local_70 = "MsrpSession";
                    /* try { // try from 00ccb030 to 00ccb03f has its CatchHandler @ 00ccb248 */
  FUN_0107199c(param_1 + 200,&local_70,param_1);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined1 *)(param_1 + 0x134) = 0;
  *(undefined1 **)(param_1 + 0x128) = (undefined1 *)(param_1 + 0x134);
  *(long *)(param_1 + 0x170) = param_1 + 0x17c;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(long *)(param_1 + 0x148) = param_1 + 0x154;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined1 *)(param_1 + 0x144) = 0;
  *(undefined1 **)(param_1 + 0x138) = (undefined1 *)(param_1 + 0x144);
  *(undefined1 *)(param_1 + 0x19c) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined1 **)(param_1 + 400) = (undefined1 *)(param_1 + 0x19c);
  *(undefined1 *)(param_1 + 0x18c) = 0;
  *(undefined1 **)(param_1 + 0x180) = (undefined1 *)(param_1 + 0x18c);
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x20c) = 0;
  *(undefined8 *)(param_1 + 0x204) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 300;
  *(undefined1 *)(param_1 + 0x23c) = 0;
  *(undefined1 **)(param_1 + 0x230) = (undefined1 *)(param_1 + 0x23c);
  *(undefined1 *)(param_1 + 0x22c) = 0;
  *(undefined1 **)(param_1 + 0x220) = (undefined1 *)(param_1 + 0x22c);
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined1 *)(param_1 + 0x24c) = 0;
  *(undefined1 **)(param_1 + 0x240) = (undefined1 *)(param_1 + 0x24c);
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x164) = 0;
  *(undefined8 *)(param_1 + 0x15c) = 0;
  *(undefined2 *)(param_1 + 0x16c) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1fc) = 0;
  *(undefined8 *)(param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  bVar1 = **(char **)(*(long *)(param_1 + 0xc0) + 0x28) != '\0';
  local_70 = "msrp";
  if (bVar1) {
    local_70 = "msrps";
  }
  local_68 = 4;
  if (bVar1) {
    local_68 = 5;
  }
                    /* try { // try from 00ccb178 to 00ccb183 has its CatchHandler @ 00ccb244 */
  FUN_0121cc9c(param_1 + 0x128,&local_70);
                    /* try { // try from 00ccb188 to 00ccb18f has its CatchHandler @ 00ccb240 */
  FUN_00cc63e4(&local_70,*(undefined8 *)(param_1 + 0xc0));
  FUN_0121cd54(param_1 + 0x180,&local_70,0,0x7fffffff);
  FUN_0121c4d4(&local_70);
  local_68 = 3;
  local_70 = "tcp";
                    /* try { // try from 00ccb1c4 to 00ccb1cf has its CatchHandler @ 00ccb23c */
  FUN_0121cc9c(param_1 + 400,&local_70);
  plVar2 = *(long **)(param_1 + 0x88);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ccb1e4 to 00ccb21b has its CatchHandler @ 00ccb258 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x60);
  }
  *(long *)(param_1 + 0x88) = param_1 + 0x60;
  *(undefined ***)(param_1 + 0x60) = &PTR_LAB_013e3fd8;
  *(long *)(param_1 + 0x68) = param_1;
  *(code **)(param_1 + 0x70) = FUN_00ccb3dc;
  *(undefined8 *)(param_1 + 0x78) = 0;
  FUN_00cc5d84(*(undefined8 *)(param_1 + 0xc0),param_1);
  FUN_00ccb3dc(param_1);
  return;
}

