// rea decompile_all
// name: FUN_010a1f5c
// address: 0x10a1f5c
// body: available
// range: 0x10a1f5c-0x10a20cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010a1f5c(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  uint uVar4;
  char *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [16];
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined4 local_68;
  
  FUN_00a09f14(auStack_98);
  uVar4 = 0;
  while( true ) {
                    /* try { // try from 010a1fc0 to 010a1fd7 has its CatchHandler @ 010a20e4 */
    FUN_01202668(&local_70,0);
    lVar1 = FUN_01181944(auStack_98,&local_70);
    local_a0 = 0;
    local_9c[0] = 0;
                    /* try { // try from 010a1fe8 to 010a1ff7 has its CatchHandler @ 010a20d4 */
    local_a8 = (undefined4 *)local_9c;
    puVar2 = (undefined8 *)FUN_0121cf68(&local_a8,0x30,0);
    local_70 = *puVar2;
    local_68 = *(undefined4 *)(puVar2 + 1);
    local_80 = "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
    local_78 = 0x3e;
                    /* try { // try from 010a2014 to 010a2023 has its CatchHandler @ 010a20d0 */
    FUN_01202890(auStack_90,&local_70,lVar1 + 4,&local_80);
    local_b8 = &DAT_002bc31a;
    if (local_a8 != (undefined4 *)0x0) {
      local_b8 = local_a8;
    }
    local_b0 = local_a0;
    uVar3 = FUN_010a1c98(param_2,&local_b8);
    if ((uVar3 & 1) != 0) break;
    local_c8 = "Failed to generate suitable MIME multipart boundary";
    local_c0 = 0x33;
                    /* try { // try from 010a205c to 010a206f has its CatchHandler @ 010a20cc */
    FUN_0107f7f8(10 < uVar4,&local_c8,"/builds/master/acrobits/ali/src/ali_mime_multipart.cpp",
                 0x33900000036);
    FUN_0121c4d4(&local_a8);
    uVar4 = uVar4 + 1;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,&local_a8);
  FUN_0121c4d4(&local_a8);
  FUN_00a0c3a4(auStack_98);
  return;
}

