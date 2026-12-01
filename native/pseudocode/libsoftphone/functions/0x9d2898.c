// rea decompile_all
// name: FUN_009d2898
// address: 0x9d2898
// body: available
// range: 0x9d2898-0x9d2ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009d2898(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_f4;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  long local_80 [6];
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined8 local_38;
  
  local_40 = (char *)((long)&local_38 + 4);
  local_38 = 0;
                    /* try { // try from 009d28cc to 009d28e7 has its CatchHandler @ 009d2be8 */
  FUN_01092a80(local_80,param_1,param_2,&local_40,param_3,0,&DAT_0145a828);
  FUN_0121c4d4(&local_40);
  if (local_80[0] != 0) {
    local_40 = (char *)*param_4;
                    /* try { // try from 009d290c to 009d2923 has its CatchHandler @ 009d2c3c */
    local_38._0_4_ = *(undefined4 *)(param_4 + 1);
    FUN_0117dc58(local_80[0] + 0x40,&local_40);
    FUN_0117dc58(local_80[0] + 0x40,&local_40);
                    /* try { // try from 009d2924 to 009d2963 has its CatchHandler @ 009d2c40 */
    lVar1 = FUN_00bb87e4();
    (**(code **)(*(long *)(lVar1 + 0x2f60) + 0x18))(&local_50,lVar1 + 0x2f60);
    local_40 = local_50;
    local_50 = (undefined *)0x0;
    local_48 = 0;
    FUN_0121c414(auStack_90,&local_40);
    local_40 = "Identifier";
    local_38._0_4_ = 10;
    local_50 = "%{}";
    local_48 = 3;
                    /* try { // try from 009d298c to 009d299f has its CatchHandler @ 009d2be0 */
    uVar2 = FUN_008ad3f0(local_80,&local_40,&local_50,auStack_90);
                    /* try { // try from 009d29a4 to 009d29df has its CatchHandler @ 009d2c34 */
    thunk_FUN_00c6fdf0(auStack_a0);
    local_50 = "%{}";
    local_38._0_4_ = 8;
    local_40 = "Platform";
    local_48 = 3;
    uVar2 = FUN_008bcf9c(uVar2,&local_40,&local_50,auStack_a0);
                    /* try { // try from 009d29e4 to 009d2a1f has its CatchHandler @ 009d2c2c */
    thunk_FUN_00c6fecc(auStack_b0);
    local_50 = "%{}";
    local_38._0_4_ = 0x10;
    local_40 = "Platform Version";
    local_48 = 3;
    uVar2 = FUN_008bcf9c(uVar2,&local_40,&local_50,auStack_b0);
                    /* try { // try from 009d2a24 to 009d2a2b has its CatchHandler @ 009d2bd8 */
    FUN_00bb8698(auStack_c0);
    local_50 = "%{}";
    local_38._0_4_ = 0xb;
    local_40 = "Device Type";
    local_48 = 3;
                    /* try { // try from 009d2a4c to 009d2a5f has its CatchHandler @ 009d2bd0 */
    uVar2 = FUN_008ad3f0(uVar2,&local_40,&local_50,auStack_c0);
                    /* try { // try from 009d2a64 to 009d2a6b has its CatchHandler @ 009d2bc8 */
    thunk_FUN_00c711d0(auStack_d0);
    local_50 = "%{}";
    local_38._0_4_ = 6;
    local_40 = "Locale";
    local_48 = 3;
                    /* try { // try from 009d2a8c to 009d2a9f has its CatchHandler @ 009d2bc0 */
    uVar2 = FUN_008ad3f0(uVar2,&local_40,&local_50,auStack_d0);
                    /* try { // try from 009d2aa4 to 009d2aab has its CatchHandler @ 009d2bb8 */
    FUN_00bb874c(auStack_e0);
    local_50 = "%{}";
    local_38._0_4_ = 0xb;
    local_40 = "CPU Version";
    local_48 = 3;
                    /* try { // try from 009d2acc to 009d2adf has its CatchHandler @ 009d2bb0 */
    uVar2 = FUN_008ad3f0(uVar2,&local_40,&local_50,auStack_e0);
                    /* try { // try from 009d2ae4 to 009d2aeb has its CatchHandler @ 009d2ba8 */
    FUN_00bb86f4(auStack_f0);
    local_50 = "%{}";
    local_38._0_4_ = 0x13;
    local_40 = "Application Version";
    local_48 = 3;
                    /* try { // try from 009d2b0c to 009d2b1f has its CatchHandler @ 009d2ba4 */
    uVar2 = FUN_008ad3f0(uVar2,&local_40,&local_50,auStack_f0);
                    /* try { // try from 009d2b24 to 009d2b5f has its CatchHandler @ 009d2bfc */
    local_f4 = thunk_FUN_00c6fb24();
    local_50 = "%{}";
    local_38 = CONCAT44(local_38._4_4_,5);
    local_40 = "Build";
    local_48 = 3;
    FUN_009d2cd4(uVar2,&local_40,&local_50,&local_f4);
    FUN_0121c4d4(auStack_f0);
    FUN_0121c4d4(auStack_e0);
    FUN_0121c4d4(auStack_d0);
    FUN_0121c4d4(auStack_c0);
    FUN_0121c4d4(auStack_90);
  }
  FUN_0109275c(local_80);
  return;
}

