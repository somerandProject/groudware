// rea decompile_all
// name: FUN_00c576dc
// address: 0xc576dc
// body: available
// range: 0xc576dc-0xc578cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c576dc(undefined8 param_1)

{
  FILE *__stream;
  ulong uVar1;
  long lVar2;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [23];
  char local_191;
  char *local_190;
  undefined4 local_188;
  undefined8 *local_180;
  undefined1 auStack_170 [224];
  char *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  char **local_50;
  undefined4 local_48;
  
  FUN_00658598(&local_190,&DAT_01446098);
                    /* try { // try from 00c5770c to 00c57717 has its CatchHandler @ 00c578f4 */
  FUN_006a2354(auStack_1a8,&local_190);
  local_180 = &DAT_013a97e0;
  FUN_0126cb58(auStack_170);
  if (local_191 == '\0') {
    local_90 = "%{}";
    local_188 = 7;
    local_190 = "Library";
    uStack_88 = CONCAT44(uStack_88._4_4_,3);
                    /* try { // try from 00c5775c to 00c5776f has its CatchHandler @ 00c578cc */
    FUN_008ad3f0(param_1,&local_190,&local_90,auStack_1a8);
  }
                    /* try { // try from 00c57770 to 00c577e3 has its CatchHandler @ 00c57918 */
  getpid();
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  local_90 = (undefined *)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  FUN_00c57664(&local_90);
  __stream = fopen((char *)&local_90,"r");
  fread(&local_190,1,0x100,__stream);
  fclose(__stream);
  local_48 = __strlen_chk(&local_190,0x100);
  local_50 = &local_190;
  FUN_0121c414(auStack_1b8,&local_50);
  local_90 = "%{}";
  local_188 = 7;
  local_190 = "Package";
  uStack_88._0_4_ = 3;
                    /* try { // try from 00c57804 to 00c57817 has its CatchHandler @ 00c578e4 */
  FUN_008ad3f0(param_1,&local_190,&local_90,auStack_1b8);
  FUN_0121c4d4(auStack_1b8);
                    /* try { // try from 00c57820 to 00c57823 has its CatchHandler @ 00c578e0 */
  uVar1 = FUN_00bb87c4();
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 00c57828 to 00c57867 has its CatchHandler @ 00c57914 */
    lVar2 = FUN_00bb87e4();
    (**(code **)(*(long *)(lVar2 + 0x6318) + 0x18))(&local_90,lVar2 + 0x6318);
    local_188 = (undefined4)uStack_88;
    local_190 = local_90;
    local_90 = (undefined *)0x0;
    uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
    FUN_0121c414(&local_50,&local_190);
    local_90 = "%{}";
    local_188 = 0x15;
    local_190 = "Call Integration mode";
    uStack_88._0_4_ = 3;
                    /* try { // try from 00c57888 to 00c5789b has its CatchHandler @ 00c578d0 */
    FUN_008ad3f0(param_1,&local_190,&local_90,&local_50);
    FUN_0121c4d4(&local_50);
  }
  if (local_191 == '\0') {
    FUN_0121c4d4(auStack_1a8);
  }
  return;
}

