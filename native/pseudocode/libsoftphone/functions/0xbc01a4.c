// rea decompile_all
// name: FUN_00bc01a4
// address: 0xbc01a4
// body: available
// range: 0xbc01a4-0xbc03bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00bc01a4(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  void *local_d8;
  undefined *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  void *local_a0;
  undefined8 local_98;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  local_80 = (undefined4 *)local_74;
  local_78 = 0;
  local_74[0] = 0;
                    /* try { // try from 00bc01d8 to 00bc01df has its CatchHandler @ 00bc03f0 */
  FUN_00bc00f0(auStack_b0);
  local_70 = (undefined4 *)((long)&local_68 + 4);
  local_68 = 0;
                    /* try { // try from 00bc01f0 to 00bc01fb has its CatchHandler @ 00bc03cc */
  FUN_010816cc(auStack_b0,&local_70,local_98 & 0xffffffff);
  local_60 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_60 = local_70;
  }
  local_58 = (undefined4)local_68;
                    /* try { // try from 00bc021c to 00bc0227 has its CatchHandler @ 00bc03c8 */
  FUN_0107fb68(&local_60,&local_80);
  FUN_0121c4d4(&local_70);
  if ((int)local_98 != 0) {
    iVar1 = (int)local_98 + -1;
    local_98 = CONCAT44(local_98._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_a0 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar5 = (long)(int)local_98;
      local_98._4_4_ = (int)(local_98 >> 0x20);
      local_98 = CONCAT44(local_98._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_a0 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_98._4_4_ != 0) {
    memset(local_a0,0,(long)local_98._4_4_ << 4);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  local_a0 = (void *)0xffffffffffffffff;
  local_98 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_b0);
                    /* try { // try from 00bc02b0 to 00bc02b7 has its CatchHandler @ 00bc03c0 */
  FUN_0122c3b8(auStack_b0);
  local_c0 = &DAT_002bc31a;
  if (local_80 != (undefined4 *)0x0) {
    local_c0 = local_80;
  }
  local_b8 = local_78;
                    /* try { // try from 00bc02d0 to 00bc02df has its CatchHandler @ 00bc03bc */
  uVar2 = FUN_01229028(auStack_b0,&local_c0,0);
  if (((uVar2 & 1) != 0) && (0 < (int)local_98)) {
    lVar5 = 0;
    do {
      local_d0 = &DAT_0028a69f;
      local_c8 = 3;
                    /* try { // try from 00bc0334 to 00bc033b has its CatchHandler @ 00bc0424 */
      lVar3 = FUN_008ad5b4(*(long *)((long)local_a0 + lVar5 * 8) + 0x20,&local_d0);
                    /* try { // try from 00bc0340 to 00bc0347 has its CatchHandler @ 00bc0420 */
      pvVar4 = operator_new(0x30);
                    /* try { // try from 00bc0354 to 00bc0357 has its CatchHandler @ 00bc0410 */
      FUN_0122c3d4(pvVar4,*(undefined8 *)((long)local_a0 + lVar5 * 8));
      local_60 = (undefined4 *)0x0;
                    /* try { // try from 00bc0364 to 00bc036f has its CatchHandler @ 00bc03f8 */
      local_d8 = pvVar4;
      FUN_00bc0440(param_1,lVar3 + 8,&local_d8);
      pvVar4 = local_d8;
      if (local_d8 != (void *)0x0) {
        FUN_0122c6f4(local_d8);
        operator_delete(pvVar4);
      }
      lVar5 = lVar5 + 1;
      local_d8 = (void *)0xffffffffffffffff;
    } while (lVar5 < (int)local_98);
  }
  FUN_0122c6f4(auStack_b0);
  FUN_0121c4d4(&local_80);
  return uVar2 & 1;
}

