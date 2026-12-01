// rea decompile_all
// name: FUN_00f468e8
// address: 0xf468e8
// body: available
// range: 0xf468e8-0xf46a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f468e8(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  void *__s;
  undefined8 uVar3;
  size_t __size;
  ulong uVar4;
  ulong uVar5;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined **local_70;
  undefined8 uStack_68;
  
  FUN_00f1ca74();
  *param_1 = &PTR_FUN_013ebe48;
                    /* try { // try from 00f46928 to 00f4692f has its CatchHandler @ 00f46a54 */
  FUN_00f7876c(auStack_80);
  local_70 = &PTR_FUN_013ef5a0;
  uStack_68 = local_78;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = &PTR_FUN_013ef5a0;
  param_1[0x11] = local_78;
  param_1[0xd] = param_1 + 0xe;
  FUN_00f787f0(&local_70);
  FUN_00f787f0(auStack_80);
  param_1[0xc] = &PTR_LAB_013ec590;
  *(undefined2 *)(param_1 + 0x12) = 0x101;
                    /* try { // try from 00f4697c to 00f46983 has its CatchHandler @ 00f46a5c */
  puVar2 = operator_new(0x18);
                    /* try { // try from 00f46988 to 00f4698f has its CatchHandler @ 00f46a44 */
  iVar1 = FUN_00f4e830(param_3);
  *puVar2 = &PTR_LAB_013ec5e8;
  puVar2[1] = 0;
  puVar2[2] = (long)iVar1;
  if (iVar1 != 0) {
    __size = (long)iVar1 << 3;
    __s = malloc(__size);
    puVar2[1] = __s;
    memset(__s,0,__size);
  }
  *puVar2 = &PTR_LAB_013ec5b8;
                    /* try { // try from 00f469d0 to 00f469d7 has its CatchHandler @ 00f46a40 */
  iVar1 = FUN_00f4e830(param_3);
  if (0 < iVar1) {
    uVar5 = (long)iVar1;
    do {
      uVar4 = uVar5 - 1;
                    /* try { // try from 00f469e8 to 00f469fb has its CatchHandler @ 00f46a64 */
      uVar3 = FUN_00f4e324(param_3,uVar4 & 0xffffffff);
      uVar3 = FUN_00f54e48(uVar3,1);
      *(undefined8 *)(puVar2[1] + uVar5 * 8 + -8) = uVar3;
      uVar5 = uVar4;
    } while (0 < (long)uVar4);
  }
                    /* try { // try from 00f46a14 to 00f46a1f has its CatchHandler @ 00f46a5c */
  FUN_00f467c0(param_1,puVar2);
  return;
}

