// rea decompile_all
// name: FUN_00e10074
// address: 0xe10074
// body: available
// range: 0xe10074-0xe1028b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e10074(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6)

{
  long lVar1;
  undefined8 uVar2;
  char *local_70;
  undefined4 local_68;
  
  FUN_00a09f14();
  lVar1 = param_1 + 0x10;
  *(undefined4 *)(param_1 + 8) = 0;
                    /* try { // try from 00e100b8 to 00e100cb has its CatchHandler @ 00e102b4 */
  FUN_0121c350(lVar1,param_6,0,0x7fffffff);
  local_68 = 0xc;
  local_70 = "SipUserAgent";
                    /* try { // try from 00e100e0 to 00e100ef has its CatchHandler @ 00e102ac */
  FUN_0107199c(lVar1,&local_70,param_1);
  *(undefined8 *)(param_1 + 0x20) = param_3;
                    /* try { // try from 00e100f8 to 00e100ff has its CatchHandler @ 00e102a4 */
  FUN_00a015c8(param_1 + 0x28);
                    /* try { // try from 00e10104 to 00e1010b has its CatchHandler @ 00e1029c */
  FUN_0122ab08(param_1 + 0x330);
  *(undefined4 *)(param_1 + 0x370) = 0;
  *(undefined8 *)(param_1 + 0x378) = 1;
  *(long *)(param_1 + 0x380) = param_1 + 0x38c;
  *(undefined8 *)(param_1 + 0x358) = 0;
  *(undefined8 *)(param_1 + 0x350) = 0;
  *(undefined8 *)(param_1 + 0x368) = 0;
  *(undefined8 *)(param_1 + 0x360) = 0;
  *(undefined8 *)(param_1 + 0x348) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0;
  *(undefined8 *)(param_1 + 0x388) = 0;
  *(long *)(param_1 + 0x390) = param_1 + 0x39c;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  *(undefined8 *)(param_1 + 0x398) = 0;
                    /* try { // try from 00e10144 to 00e1014b has its CatchHandler @ 00e10294 */
  FUN_0122c3b8(param_1 + 0x3a8);
  *(undefined1 *)(param_1 + 0x3d8) = 0;
  *(undefined8 *)(param_1 + 0x400) = 0;
  *(undefined8 *)(param_1 + 0x3e0) = 0;
  *(long *)(param_1 + 0x3f8) = param_1 + 0x404;
  *(undefined8 *)(param_1 + 0x3f0) = 0;
  *(undefined8 *)(param_1 + 1000) = 0;
  *(long *)(param_1 + 0x420) = param_1 + 0x42c;
  *(undefined4 *)(param_1 + 0x408) = 0;
  *(undefined8 *)(param_1 + 0x414) = 0;
  *(undefined8 *)(param_1 + 0x40c) = 0;
  *(undefined8 *)(param_1 + 0x44c) = 0;
  *(undefined8 *)(param_1 + 0x444) = 0;
  *(long *)(param_1 + 0x430) = param_1 + 0x43c;
  *(undefined2 *)(param_1 + 0x41c) = 0;
  *(undefined8 *)(param_1 + 0x484) = 0;
  *(undefined8 *)(param_1 + 0x47c) = 0;
  *(long *)(param_1 + 0x458) = param_1 + 0x464;
  *(undefined8 *)(param_1 + 0x428) = 0;
  *(undefined8 *)(param_1 + 0x438) = 0;
  *(undefined4 *)(param_1 + 0x440) = 0;
  *(undefined2 *)(param_1 + 0x454) = 0;
  *(undefined8 *)(param_1 + 0x460) = 0;
  *(undefined8 *)(param_1 + 0x470) = 0;
  *(long *)(param_1 + 0x468) = param_1 + 0x474;
  *(undefined4 *)(param_1 + 0x478) = 0;
  *(undefined2 *)(param_1 + 0x48c) = 0;
  *(undefined8 *)(param_1 + 0x498) = 0;
  *(long *)(param_1 + 0x490) = param_1 + 0x49c;
  *(undefined8 *)(param_1 + 0x4a8) = 0;
  *(undefined8 *)(param_1 + 0x4a0) = 0;
  *(undefined8 *)(param_1 + 0x4b8) = 0;
  *(undefined8 *)(param_1 + 0x4b0) = 0;
  *(undefined8 *)(param_1 + 0x4c8) = 0;
  *(undefined8 *)(param_1 + 0x4c0) = 0;
  *(undefined8 *)(param_1 + 0x4d8) = 0;
  *(undefined8 *)(param_1 + 0x4d0) = 0;
  *(undefined8 *)(param_1 + 0x4e8) = 0;
  *(undefined8 *)(param_1 + 0x4e0) = 0;
  *(undefined8 *)(param_1 + 0x4f8) = 0;
  *(undefined8 *)(param_1 + 0x4f0) = 0;
  *(undefined8 *)(param_1 + 0x508) = 0;
  *(undefined8 *)(param_1 + 0x500) = 0;
  *(undefined8 *)(param_1 + 0x518) = 0;
  *(undefined8 *)(param_1 + 0x510) = 0;
  *(undefined8 *)(param_1 + 0x528) = 0;
  *(undefined8 *)(param_1 + 0x520) = 0;
  *(undefined8 *)(param_1 + 0x538) = 0;
  *(undefined8 *)(param_1 + 0x530) = 0;
  *(undefined8 *)(param_1 + 0x548) = 0;
  *(undefined8 *)(param_1 + 0x540) = 0;
  *(undefined8 *)(param_1 + 0x558) = 0;
  *(undefined8 *)(param_1 + 0x550) = 0;
  *(undefined8 *)(param_1 + 0x568) = 0;
  *(undefined8 *)(param_1 + 0x560) = 0;
  *(undefined8 *)(param_1 + 0x578) = 0;
  *(undefined8 *)(param_1 + 0x570) = 0;
  *(undefined8 *)(param_1 + 0x588) = 0;
  *(undefined8 *)(param_1 + 0x580) = 0;
  *(undefined8 *)(param_1 + 0x590) = 0;
                    /* try { // try from 00e10228 to 00e1023b has its CatchHandler @ 00e1028c */
  FUN_0112c4ac(param_1 + 0x598,param_2,*(undefined8 *)(param_1 + 0x20),param_4,lVar1);
  *(undefined8 *)(param_1 + 0x900) = 0;
  *(undefined8 *)(param_1 + 0x8f8) = 0;
  uVar2 = *param_5;
  *(undefined4 *)(param_1 + 0x908) = 0;
  *(undefined1 *)(param_1 + 0x90c) = 0;
  *(undefined8 *)(param_1 + 0x910) = 0;
                    /* try { // try from 00e1025c to 00e1026b has its CatchHandler @ 00e102bc */
  FUN_00e0be7c(param_1 + 0x28,uVar2);
  FUN_00e0f718(param_1);
  return;
}

