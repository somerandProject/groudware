// rea decompile_all
// name: FUN_008d4be0
// address: 0x8d4be0
// body: available
// range: 0x8d4be0-0x8d5fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8d5fc8 to 0x8d9438 FUN_008d9438 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008d4be0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_013cb3b0;
  param_1[0xe92] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xe9b] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe9b] + 8))();
  }
  param_1[0xe9b] = 0xffffffffffffffff;
  param_1[0xe92] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe97);
  FUN_0121c4d4(param_1 + 0xe95);
  FUN_0121c4d4(param_1 + 0xe93);
  param_1[0xe88] = &PTR_FUN_013cb3d0;
  if ((long *)param_1[0xe91] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe91] + 8))();
  }
  param_1[0xe91] = 0xffffffffffffffff;
  param_1[0xe88] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe8d);
  FUN_0121c4d4(param_1 + 0xe8b);
  FUN_0121c4d4(param_1 + 0xe89);
  param_1[0xe7e] = &PTR_FUN_013cb3d0;
  if ((long *)param_1[0xe87] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe87] + 8))();
  }
  param_1[0xe87] = 0xffffffffffffffff;
  param_1[0xe7e] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe83);
  FUN_0121c4d4(param_1 + 0xe81);
  FUN_0121c4d4(param_1 + 0xe7f);
  param_1[0xe74] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xe7d] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe7d] + 8))();
  }
  param_1[0xe7d] = 0xffffffffffffffff;
  param_1[0xe74] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe79);
  FUN_0121c4d4(param_1 + 0xe77);
  FUN_0121c4d4(param_1 + 0xe75);
  param_1[0xe6a] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xe73] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe73] + 8))();
  }
  param_1[0xe73] = 0xffffffffffffffff;
  param_1[0xe6a] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe6f);
  FUN_0121c4d4(param_1 + 0xe6d);
  FUN_0121c4d4(param_1 + 0xe6b);
  param_1[0xe60] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xe69] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe69] + 8))();
  }
  param_1[0xe69] = 0xffffffffffffffff;
  param_1[0xe60] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe65);
  FUN_0121c4d4(param_1 + 0xe63);
  FUN_0121c4d4(param_1 + 0xe61);
  param_1[0xe56] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xe5f] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe5f] + 8))();
  }
  param_1[0xe5f] = 0xffffffffffffffff;
  param_1[0xe56] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe5b);
  FUN_0121c4d4(param_1 + 0xe59);
  FUN_0121c4d4(param_1 + 0xe57);
  param_1[0xe4c] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xe55] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe55] + 8))();
  }
  param_1[0xe55] = 0xffffffffffffffff;
  param_1[0xe4c] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe51);
  FUN_0121c4d4(param_1 + 0xe4f);
  FUN_0121c4d4(param_1 + 0xe4d);
  param_1[0xe42] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xe4b] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe4b] + 8))();
  }
  param_1[0xe4b] = 0xffffffffffffffff;
  param_1[0xe42] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe47);
  FUN_0121c4d4(param_1 + 0xe45);
  FUN_0121c4d4(param_1 + 0xe43);
  param_1[0xe38] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xe41] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe41] + 8))();
  }
  param_1[0xe41] = 0xffffffffffffffff;
  param_1[0xe38] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe3d);
  FUN_0121c4d4(param_1 + 0xe3b);
  FUN_0121c4d4(param_1 + 0xe39);
  param_1[0xe2e] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xe37] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe37] + 8))();
  }
  param_1[0xe37] = 0xffffffffffffffff;
  param_1[0xe2e] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe33);
  FUN_0121c4d4(param_1 + 0xe31);
  FUN_0121c4d4(param_1 + 0xe2f);
  param_1[0xe24] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xe2d] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe2d] + 8))();
  }
  param_1[0xe2d] = 0xffffffffffffffff;
  param_1[0xe24] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe29);
  FUN_0121c4d4(param_1 + 0xe27);
  FUN_0121c4d4(param_1 + 0xe25);
  param_1[0xe1a] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xe23] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe23] + 8))();
  }
  param_1[0xe23] = 0xffffffffffffffff;
  param_1[0xe1a] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe1f);
  FUN_0121c4d4(param_1 + 0xe1d);
  FUN_0121c4d4(param_1 + 0xe1b);
  param_1[0xe10] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xe19] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe19] + 8))();
  }
  param_1[0xe19] = 0xffffffffffffffff;
  param_1[0xe10] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe15);
  FUN_0121c4d4(param_1 + 0xe13);
  FUN_0121c4d4(param_1 + 0xe11);
  param_1[0xe06] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xe0f] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe0f] + 8))();
  }
  param_1[0xe0f] = 0xffffffffffffffff;
  param_1[0xe06] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe0b);
  FUN_0121c4d4(param_1 + 0xe09);
  FUN_0121c4d4(param_1 + 0xe07);
  param_1[0xdfc] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xe05] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe05] + 8))();
  }
  param_1[0xe05] = 0xffffffffffffffff;
  param_1[0xdfc] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xe01);
  FUN_0121c4d4(param_1 + 0xdff);
  FUN_0121c4d4(param_1 + 0xdfd);
  param_1[0xdf2] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xdfb] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xdfb] + 8))();
  }
  param_1[0xdfb] = 0xffffffffffffffff;
  param_1[0xdf2] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xdf7);
  FUN_0121c4d4(param_1 + 0xdf5);
  FUN_0121c4d4(param_1 + 0xdf3);
  param_1[0xde8] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xdf1] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xdf1] + 8))();
  }
  param_1[0xdf1] = 0xffffffffffffffff;
  param_1[0xde8] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xded);
  FUN_0121c4d4(param_1 + 0xdeb);
  FUN_0121c4d4(param_1 + 0xde9);
  param_1[0xdde] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xde7] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xde7] + 8))();
  }
  param_1[0xde7] = 0xffffffffffffffff;
  param_1[0xdde] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xde3);
  FUN_0121c4d4(param_1 + 0xde1);
  FUN_0121c4d4(param_1 + 0xddf);
  param_1[0xdd5] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xdda);
  FUN_0121c4d4(param_1 + 0xdd8);
  FUN_0121c4d4(param_1 + 0xdd6);
  param_1[0xdcb] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xdd4] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xdd4] + 8))();
  }
  param_1[0xdd4] = 0xffffffffffffffff;
  param_1[0xdcb] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xdd0);
  FUN_0121c4d4(param_1 + 0xdce);
  FUN_0121c4d4(param_1 + 0xdcc);
  param_1[0xdc1] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xdca] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xdca] + 8))();
  }
  param_1[0xdca] = 0xffffffffffffffff;
  param_1[0xdc1] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xdc6);
  FUN_0121c4d4(param_1 + 0xdc4);
  FUN_0121c4d4(param_1 + 0xdc2);
  param_1[0xdb7] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xdc0] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xdc0] + 8))();
  }
  param_1[0xdc0] = 0xffffffffffffffff;
  param_1[0xdb7] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xdbc);
  FUN_0121c4d4(param_1 + 0xdba);
  FUN_0121c4d4(param_1 + 0xdb8);
  param_1[0xdad] = &PTR_FUN_013cb420;
  if ((long *)param_1[0xdb6] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xdb6] + 8))();
  }
  param_1[0xdb6] = 0xffffffffffffffff;
  param_1[0xdad] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xdb2);
  FUN_0121c4d4(param_1 + 0xdb0);
  FUN_0121c4d4(param_1 + 0xdae);
  param_1[0xda3] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xdac] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xdac] + 8))();
  }
  param_1[0xdac] = 0xffffffffffffffff;
  param_1[0xda3] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xda8);
  FUN_0121c4d4(param_1 + 0xda6);
  FUN_0121c4d4(param_1 + 0xda4);
  param_1[0xd99] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xda2] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xda2] + 8))();
  }
  param_1[0xda2] = 0xffffffffffffffff;
  param_1[0xd99] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd9e);
  FUN_0121c4d4(param_1 + 0xd9c);
  FUN_0121c4d4(param_1 + 0xd9a);
  param_1[0xd8f] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xd98] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd98] + 8))();
  }
  param_1[0xd98] = 0xffffffffffffffff;
  param_1[0xd8f] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd94);
  FUN_0121c4d4(param_1 + 0xd92);
  FUN_0121c4d4(param_1 + 0xd90);
  param_1[0xd85] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xd8e] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd8e] + 8))();
  }
  param_1[0xd8e] = 0xffffffffffffffff;
  param_1[0xd85] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd8a);
  FUN_0121c4d4(param_1 + 0xd88);
  FUN_0121c4d4(param_1 + 0xd86);
  param_1[0xd7b] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xd84] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd84] + 8))();
  }
  param_1[0xd84] = 0xffffffffffffffff;
  param_1[0xd7b] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd80);
  FUN_0121c4d4(param_1 + 0xd7e);
  FUN_0121c4d4(param_1 + 0xd7c);
  param_1[0xd71] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xd7a] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd7a] + 8))();
  }
  param_1[0xd7a] = 0xffffffffffffffff;
  param_1[0xd71] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd76);
  FUN_0121c4d4(param_1 + 0xd74);
  FUN_0121c4d4(param_1 + 0xd72);
  param_1[0xd67] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xd70] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd70] + 8))();
  }
  param_1[0xd70] = 0xffffffffffffffff;
  param_1[0xd67] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd6c);
  FUN_0121c4d4(param_1 + 0xd6a);
  FUN_0121c4d4(param_1 + 0xd68);
  param_1[0xd5d] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xd66] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd66] + 8))();
  }
  param_1[0xd66] = 0xffffffffffffffff;
  param_1[0xd5d] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd62);
  FUN_0121c4d4(param_1 + 0xd60);
  FUN_0121c4d4(param_1 + 0xd5e);
  param_1[0xd53] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xd5c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd5c] + 8))();
  }
  param_1[0xd5c] = 0xffffffffffffffff;
  param_1[0xd53] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd58);
  FUN_0121c4d4(param_1 + 0xd56);
  FUN_0121c4d4(param_1 + 0xd54);
  param_1[0xd49] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xd52] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd52] + 8))();
  }
  param_1[0xd52] = 0xffffffffffffffff;
  param_1[0xd49] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd4e);
  FUN_0121c4d4(param_1 + 0xd4c);
  FUN_0121c4d4(param_1 + 0xd4a);
  param_1[0xd3f] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xd48] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd48] + 8))();
  }
  param_1[0xd48] = 0xffffffffffffffff;
  param_1[0xd3f] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd44);
  FUN_0121c4d4(param_1 + 0xd42);
  FUN_0121c4d4(param_1 + 0xd40);
  param_1[0xd35] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xd3e] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd3e] + 8))();
  }
  param_1[0xd3e] = 0xffffffffffffffff;
  param_1[0xd35] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd3a);
  FUN_0121c4d4(param_1 + 0xd38);
  FUN_0121c4d4(param_1 + 0xd36);
  param_1[0xd2b] = &PTR_FUN_013cb420;
  if ((long *)param_1[0xd34] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd34] + 8))();
  }
  param_1[0xd34] = 0xffffffffffffffff;
  param_1[0xd2b] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd30);
  FUN_0121c4d4(param_1 + 0xd2e);
  FUN_0121c4d4(param_1 + 0xd2c);
  param_1[0xd21] = &PTR_FUN_013cb420;
  if ((long *)param_1[0xd2a] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd2a] + 8))();
  }
  param_1[0xd2a] = 0xffffffffffffffff;
  param_1[0xd21] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd26);
  FUN_0121c4d4(param_1 + 0xd24);
  FUN_0121c4d4(param_1 + 0xd22);
  param_1[0xd17] = &PTR_FUN_013cb420;
  if ((long *)param_1[0xd20] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd20] + 8))();
  }
  param_1[0xd20] = 0xffffffffffffffff;
  param_1[0xd17] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd1c);
  FUN_0121c4d4(param_1 + 0xd1a);
  FUN_0121c4d4(param_1 + 0xd18);
  param_1[0xd0d] = &PTR_FUN_013cb420;
  if ((long *)param_1[0xd16] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd16] + 8))();
  }
  param_1[0xd16] = 0xffffffffffffffff;
  param_1[0xd0d] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd12);
  FUN_0121c4d4(param_1 + 0xd10);
  FUN_0121c4d4(param_1 + 0xd0e);
  param_1[0xd03] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xd0c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd0c] + 8))();
  }
  param_1[0xd0c] = 0xffffffffffffffff;
  param_1[0xd03] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xd08);
  FUN_0121c4d4(param_1 + 0xd06);
  FUN_0121c4d4(param_1 + 0xd04);
  param_1[0xcf9] = &PTR_FUN_013cb420;
  if ((long *)param_1[0xd02] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd02] + 8))();
  }
  param_1[0xd02] = 0xffffffffffffffff;
  param_1[0xcf9] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xcfe);
  FUN_0121c4d4(param_1 + 0xcfc);
  FUN_0121c4d4(param_1 + 0xcfa);
  param_1[0xcef] = &PTR_FUN_013cb470;
  if ((long *)param_1[0xcf8] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xcf8] + 8))();
  }
  param_1[0xcf8] = 0xffffffffffffffff;
  param_1[0xcef] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xcf4);
  FUN_0121c4d4(param_1 + 0xcf2);
  FUN_0121c4d4(param_1 + 0xcf0);
  param_1[0xce5] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xcee] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xcee] + 8))();
  }
  param_1[0xcee] = 0xffffffffffffffff;
  param_1[0xce5] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xcea);
  FUN_0121c4d4(param_1 + 0xce8);
  FUN_0121c4d4(param_1 + 0xce6);
  param_1[0xcdb] = &PTR_FUN_013cb4c0;
  if ((long *)param_1[0xce4] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xce4] + 8))();
  }
  param_1[0xce4] = 0xffffffffffffffff;
  param_1[0xcdb] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xce0);
  FUN_0121c4d4(param_1 + 0xcde);
  FUN_0121c4d4(param_1 + 0xcdc);
  param_1[0xcd1] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xcda] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xcda] + 8))();
  }
  param_1[0xcda] = 0xffffffffffffffff;
  param_1[0xcd1] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xcd6);
  FUN_0121c4d4(param_1 + 0xcd4);
  FUN_0121c4d4(param_1 + 0xcd2);
  param_1[0xcc7] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xcd0] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xcd0] + 8))();
  }
  param_1[0xcd0] = 0xffffffffffffffff;
  param_1[0xcc7] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xccc);
  FUN_0121c4d4(param_1 + 0xcca);
  FUN_0121c4d4(param_1 + 0xcc8);
  param_1[0xcbd] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xcc6] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xcc6] + 8))();
  }
  param_1[0xcc6] = 0xffffffffffffffff;
  param_1[0xcbd] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xcc2);
  FUN_0121c4d4(param_1 + 0xcc0);
  FUN_0121c4d4(param_1 + 0xcbe);
  param_1[0xcb3] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xcbc] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xcbc] + 8))();
  }
  param_1[0xcbc] = 0xffffffffffffffff;
  param_1[0xcb3] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xcb8);
  FUN_0121c4d4(param_1 + 0xcb6);
  FUN_0121c4d4(param_1 + 0xcb4);
  param_1[0xca9] = &PTR_FUN_013cb420;
  if ((long *)param_1[0xcb2] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xcb2] + 8))();
  }
  param_1[0xcb2] = 0xffffffffffffffff;
  param_1[0xca9] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xcae);
  FUN_0121c4d4(param_1 + 0xcac);
  FUN_0121c4d4(param_1 + 0xcaa);
  param_1[0xc9f] = &PTR_FUN_013cb4c0;
  if ((long *)param_1[0xca8] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xca8] + 8))();
  }
  param_1[0xca8] = 0xffffffffffffffff;
  param_1[0xc9f] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xca4);
  FUN_0121c4d4(param_1 + 0xca2);
  FUN_0121c4d4(param_1 + 0xca0);
  param_1[0xc95] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xc9e] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc9e] + 8))();
  }
  param_1[0xc9e] = 0xffffffffffffffff;
  param_1[0xc95] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc9a);
  FUN_0121c4d4(param_1 + 0xc98);
  FUN_0121c4d4(param_1 + 0xc96);
  param_1[0xc8b] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xc94] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc94] + 8))();
  }
  param_1[0xc94] = 0xffffffffffffffff;
  param_1[0xc8b] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc90);
  FUN_0121c4d4(param_1 + 0xc8e);
  FUN_0121c4d4(param_1 + 0xc8c);
  param_1[0xc81] = &PTR_FUN_013cb420;
  if ((long *)param_1[0xc8a] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc8a] + 8))();
  }
  param_1[0xc8a] = 0xffffffffffffffff;
  param_1[0xc81] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc86);
  FUN_0121c4d4(param_1 + 0xc84);
  FUN_0121c4d4(param_1 + 0xc82);
  param_1[0xc77] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xc80] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc80] + 8))();
  }
  param_1[0xc80] = 0xffffffffffffffff;
  param_1[0xc77] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc7c);
  FUN_0121c4d4(param_1 + 0xc7a);
  FUN_0121c4d4(param_1 + 0xc78);
  param_1[0xc6d] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xc76] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc76] + 8))();
  }
  param_1[0xc76] = 0xffffffffffffffff;
  param_1[0xc6d] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc72);
  FUN_0121c4d4(param_1 + 0xc70);
  FUN_0121c4d4(param_1 + 0xc6e);
  param_1[0xc63] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xc6c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc6c] + 8))();
  }
  param_1[0xc6c] = 0xffffffffffffffff;
  param_1[0xc63] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc68);
  FUN_0121c4d4(param_1 + 0xc66);
  FUN_0121c4d4(param_1 + 0xc64);
  param_1[0xc59] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xc62] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc62] + 8))();
  }
  param_1[0xc62] = 0xffffffffffffffff;
  param_1[0xc59] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc5e);
  FUN_0121c4d4(param_1 + 0xc5c);
  FUN_0121c4d4(param_1 + 0xc5a);
  param_1[0xc4f] = &PTR_FUN_013cb420;
  if ((long *)param_1[0xc58] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc58] + 8))();
  }
  param_1[0xc58] = 0xffffffffffffffff;
  param_1[0xc4f] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc54);
  FUN_0121c4d4(param_1 + 0xc52);
  FUN_0121c4d4(param_1 + 0xc50);
  param_1[0xc45] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xc4e] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc4e] + 8))();
  }
  param_1[0xc4e] = 0xffffffffffffffff;
  param_1[0xc45] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc4a);
  FUN_0121c4d4(param_1 + 0xc48);
  FUN_0121c4d4(param_1 + 0xc46);
  param_1[0xc3b] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xc44] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc44] + 8))();
  }
  param_1[0xc44] = 0xffffffffffffffff;
  param_1[0xc3b] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc40);
  FUN_0121c4d4(param_1 + 0xc3e);
  FUN_0121c4d4(param_1 + 0xc3c);
  param_1[0xc31] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xc3a] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc3a] + 8))();
  }
  param_1[0xc3a] = 0xffffffffffffffff;
  param_1[0xc31] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc36);
  FUN_0121c4d4(param_1 + 0xc34);
  FUN_0121c4d4(param_1 + 0xc32);
  param_1[0xc27] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xc30] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc30] + 8))();
  }
  param_1[0xc30] = 0xffffffffffffffff;
  param_1[0xc27] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc2c);
  FUN_0121c4d4(param_1 + 0xc2a);
  FUN_0121c4d4(param_1 + 0xc28);
  param_1[0xc1d] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xc26] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc26] + 8))();
  }
  param_1[0xc26] = 0xffffffffffffffff;
  param_1[0xc1d] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc22);
  FUN_0121c4d4(param_1 + 0xc20);
  FUN_0121c4d4(param_1 + 0xc1e);
  param_1[0xc13] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xc1c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc1c] + 8))();
  }
  param_1[0xc1c] = 0xffffffffffffffff;
  param_1[0xc13] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc18);
  FUN_0121c4d4(param_1 + 0xc16);
  FUN_0121c4d4(param_1 + 0xc14);
  param_1[0xc09] = &PTR_FUN_013ca698;
  if ((long *)param_1[0xc12] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc12] + 8))();
  }
  param_1[0xc12] = 0xffffffffffffffff;
  param_1[0xc09] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc0e);
  FUN_0121c4d4(param_1 + 0xc0c);
  FUN_0121c4d4(param_1 + 0xc0a);
  param_1[0xbff] = &PTR_FUN_013ca738;
  if ((long *)param_1[0xc08] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc08] + 8))();
  }
  param_1[0xc08] = 0xffffffffffffffff;
  param_1[0xbff] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xc04);
  FUN_0121c4d4(param_1 + 0xc02);
  FUN_0121c4d4(param_1 + 0xc00);
  FUN_008d9438(param_1);
  return;
}

