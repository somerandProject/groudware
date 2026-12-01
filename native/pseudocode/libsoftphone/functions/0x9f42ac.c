// rea decompile_all
// name: FUN_009f42ac
// address: 0x9f42ac
// body: available
// range: 0x9f42ac-0x9f445f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f42ac(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  int *piVar4;
  undefined *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  void *local_70;
  undefined8 local_68;
  undefined4 *local_60;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined8 uStack_48;
  undefined8 local_28;
  
  puVar2 = (undefined4 *)*param_2;
  local_70 = (void *)0x0;
  local_68 = 0;
  local_78 = puVar2[-1];
  local_80 = &DAT_002bc31a;
  if (puVar2 != (undefined4 *)0x0) {
    local_80 = puVar2;
  }
  local_90 = &DAT_0028a274;
  local_88 = 1;
                    /* try { // try from 009f4300 to 009f4317 has its CatchHandler @ 009f4460 */
  FUN_0121bea4(&local_70,&local_80,&local_90,0x7fffffff,1);
  *param_1 = 0;
  param_1[1] = 0;
  if ((int)local_68 != 0) {
    lVar3 = (long)(int)local_68 << 4;
    piVar4 = (int *)((long)local_70 + 8);
    do {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        local_28 = 0;
        local_60 = &DAT_002bc31a;
        if (*(undefined4 **)(piVar4 + -2) != (undefined4 *)0x0) {
          local_60 = *(undefined4 **)(piVar4 + -2);
        }
        uStack_48._4_4_ = uStack_54;
                    /* try { // try from 009f4368 to 009f437f has its CatchHandler @ 009f44a0 */
        iStack_58 = iVar1;
        local_50 = local_60;
        uStack_48._0_4_ = iVar1;
        FUN_01051e1c(&local_28,0xffffffff80000000,0x7fffffff,&local_50,&local_60);
        local_50 = &DAT_002bc31a;
        if (*(undefined4 **)(piVar4 + -2) != (undefined4 *)0x0) {
          local_50 = *(undefined4 **)(piVar4 + -2);
        }
        uStack_48 = CONCAT44(uStack_48._4_4_,*piVar4);
                    /* try { // try from 009f4398 to 009f439f has its CatchHandler @ 009f449c */
        local_60 = (undefined4 *)FUN_0121b4a8(&local_50);
                    /* try { // try from 009f43a4 to 009f43b3 has its CatchHandler @ 009f4468 */
        FUN_009ff10c(param_1,&local_60,0);
        if (local_60[-1] != 0) {
          puVar2 = local_60 + -2;
          iVar1 = FUN_013a0a00(0xffffffff,puVar2);
          if (iVar1 == 1) {
            operator_delete__(puVar2);
          }
        }
      }
      lVar3 = lVar3 + -0x10;
      piVar4 = piVar4 + 4;
    } while (lVar3 != 0);
    if ((int)local_68 != 0) {
      iVar1 = (int)local_68 + -1;
      local_68 = CONCAT44(local_68._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar3 = (long)(int)local_68;
        local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
        local_68 = CONCAT44(local_68._4_4_,(int)(lVar3 + -1));
        FUN_0121c4d4((void *)((long)local_70 + (lVar3 + -1) * 0x10));
      }
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return;
}

