// rea decompile_all
// name: FUN_0112bb80
// address: 0x112bb80
// body: available
// range: 0x112bb80-0x112bd4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0112bb80(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  char *local_60;
  undefined4 local_58;
  
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  puVar2 = param_1 + 0x31;
  *(undefined8 *)((long)param_1 + 0x10f) = 0;
  *(undefined8 *)((long)param_1 + 0x107) = 0;
  *(undefined8 *)((long)param_1 + 0x13f) = 0;
  *(undefined8 *)((long)param_1 + 0x137) = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
  *(undefined8 *)((long)param_1 + 0x47) = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  *(undefined8 *)((long)param_1 + 0x7f) = 0;
  *(undefined8 *)((long)param_1 + 0x77) = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  *(undefined8 *)((long)param_1 + 0xaf) = 0;
  *(undefined8 *)((long)param_1 + 0xa7) = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  *(undefined8 *)((long)param_1 + 0xdf) = 0;
  *(undefined8 *)((long)param_1 + 0xd7) = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  *(undefined8 *)((long)param_1 + 0x16f) = 0;
  *(undefined8 *)((long)param_1 + 0x167) = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = param_2;
                    /* try { // try from 0112bc30 to 0112bc43 has its CatchHandler @ 0112be48 */
  FUN_0121c350(puVar2,param_5,0,0x7fffffff);
  local_58 = 0xe;
  local_60 = "SipTransaction";
                    /* try { // try from 0112bc58 to 0112bc67 has its CatchHandler @ 0112bddc */
  FUN_0107199c(puVar2,&local_60,param_1);
                    /* try { // try from 0112bc68 to 0112bc6f has its CatchHandler @ 0112bdd8 */
  pvVar1 = operator_new(0x2b0);
                    /* try { // try from 0112bc74 to 0112bc87 has its CatchHandler @ 0112bdc8 */
  FUN_0113c368(pvVar1,param_2,param_3,param_4,puVar2);
  param_1[0x33] = pvVar1;
  param_1[0x34] = 0;
                    /* try { // try from 0112bc8c to 0112bc93 has its CatchHandler @ 0112bdb0 */
  puVar2 = operator_new(0x18);
  puVar2[2] = pvVar1;
  param_1[0x34] = puVar2;
  param_1[0x35] = 0;
  *puVar2 = &PTR_LAB_013f4d70;
  puVar2[1] = 0x100000001;
  param_1[0x36] = 0;
  param_1[0x37] = 1;
                    /* try { // try from 0112bcbc to 0112bcc3 has its CatchHandler @ 0112bd94 */
  FUN_011082c0(param_1 + 0x38);
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  param_1[0x4f] = 1;
                    /* try { // try from 0112bcdc to 0112bce3 has its CatchHandler @ 0112bd7c */
  FUN_011082c0(param_1 + 0x50);
  param_1[0x66] = 0;
  param_1[0x65] = 0;
  param_1[0x68] = 0;
  param_1[0x67] = 0;
                    /* try { // try from 0112bcfc to 0112bcff has its CatchHandler @ 0112bd5c */
  puVar2 = (undefined8 *)(**(code **)(*(long *)param_1[0x33] + 0x10))();
  param_1[0x69] = *puVar2;
  lVar3 = puVar2[1];
  param_1[0x6a] = lVar3;
  if (lVar3 != 0) {
    FUN_013a0a00(1,lVar3 + 8);
  }
  param_1[0x6b] = param_3;
                    /* try { // try from 0112bd28 to 0112bd2f has its CatchHandler @ 0112bd4c */
  FUN_0112be50(param_1);
  return;
}

