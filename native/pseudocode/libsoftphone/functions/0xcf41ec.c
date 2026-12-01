// rea decompile_all
// name: FUN_00cf41ec
// address: 0xcf41ec
// body: available
// range: 0xcf41ec-0xcf43b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cf4330) */
/* WARNING: Removing unreachable block (ram,0x00cf4344) */

void FUN_00cf41ec(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  long local_78;
  char *local_70;
  undefined4 local_68;
  
  local_88 = local_7c;
  local_80 = 0;
  local_7c[0] = 0;
  if ((int)param_2[1] != 0) {
    lVar7 = 0;
    uVar8 = 0;
    do {
      lVar9 = *param_2;
      lVar5 = *(long *)(lVar9 + lVar7);
      local_70 = "cp:one";
      local_68 = 6;
                    /* try { // try from 00cf4268 to 00cf426f has its CatchHandler @ 00cf4404 */
      local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00cf4278 to 00cf4283 has its CatchHandler @ 00cf43d0 */
      lVar5 = FUN_0122afdc(lVar5 + 0x10,&local_78);
      if (*(int *)(local_78 + -4) != 0) {
        pvVar6 = (void *)(local_78 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar1 == 1) {
          operator_delete__(pvVar6);
        }
      }
      local_70 = "";
      if ((char *)*param_3 != (char *)0x0) {
        local_70 = (char *)*param_3;
      }
      local_68 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 00cf42d4 to 00cf42db has its CatchHandler @ 00cf43cc */
      uVar2 = FUN_0121b4a8(&local_70);
      local_70 = "id";
      local_68 = 2;
                    /* try { // try from 00cf42f0 to 00cf42f7 has its CatchHandler @ 00cf43b8 */
      lVar3 = FUN_008ad5b4(lVar5 + 0x20,&local_70);
      lVar4 = *(long *)(lVar3 + 8);
      *(undefined8 *)(lVar3 + 8) = uVar2;
      if (*(int *)(lVar4 + -4) != 0) {
        pvVar6 = (void *)(lVar4 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar1 == 1) {
          operator_delete__(pvVar6);
        }
      }
                    /* try { // try from 00cf4354 to 00cf437b has its CatchHandler @ 00cf4404 */
      uVar2 = FUN_0121cbc8(&local_88,lVar9 + lVar7 + 0x18,0,0x7fffffff);
      FUN_00cf4418(uVar2,lVar5);
      FUN_00cf4644(param_1,&local_88,lVar5);
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 0x28;
    } while (uVar8 != *(uint *)(param_2 + 1));
  }
  FUN_0121c4d4(&local_88);
  return;
}

