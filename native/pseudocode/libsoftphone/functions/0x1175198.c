// rea decompile_all
// name: FUN_01175198
// address: 0x1175198
// body: available
// range: 0x1175198-0x117533f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01175198(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined4 *__s1;
  void *pvVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 uVar9;
  void *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_48;
  
  iVar2 = (int)param_2[1];
  local_70 = 0;
  local_68 = 0;
  if (iVar2 == 0) {
    local_68 = 0;
    local_70 = 0;
  }
  else {
    iVar8 = iVar2 + -1;
    lVar4 = (long)iVar2 * 8;
    do {
      lVar4 = lVar4 + -8;
      iVar2 = *(int *)(param_3 + 1);
      puVar5 = (undefined4 *)**(undefined8 **)(*param_2 + lVar4);
      __s1 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        __s1 = puVar5;
      }
      if ((puVar5[-1] == iVar2) &&
         ((iVar2 == 0 || (iVar2 = memcmp(__s1,(void *)*param_3,(long)iVar2), iVar2 == 0)))) {
                    /* try { // try from 01175258 to 0117525f has its CatchHandler @ 01175370 */
        FUN_0117bdc8(&local_48);
        uVar7 = local_48;
                    /* try { // try from 01175264 to 01175273 has its CatchHandler @ 01175360 */
        FUN_0122b888(&local_78,param_2,iVar8);
                    /* try { // try from 01175274 to 0117527f has its CatchHandler @ 01175350 */
        uVar3 = FUN_01175b94(uVar7,&local_78);
        pvVar1 = local_78;
        if (local_78 != (void *)0x0) {
          FUN_0122c6f4(local_78);
          operator_delete(pvVar1);
        }
        uVar7 = local_48;
        local_78 = (void *)0xffffffffffffffff;
        if ((uVar3 & 1) == 0) {
          FUN_00cdfc6c(local_48);
          uVar7 = 0;
          goto LAB_01175304;
        }
        local_48 = 0;
        if ((int)local_68 < local_68._4_4_) {
                    /* try { // try from 011751ec to 01175203 has its CatchHandler @ 01175340 */
          FUN_0117b64c(&local_70,0,0,uVar7,1);
        }
        else {
                    /* try { // try from 011752b8 to 011752cf has its CatchHandler @ 01175340 */
          FUN_0117b998(&local_70,0,0,uVar7,1);
        }
        FUN_00cdfc6c(0);
        FUN_00cdfc6c(local_48);
      }
      iVar8 = iVar8 + -1;
    } while (iVar8 != -1);
  }
  uVar6 = *param_1;
  *param_1 = local_70;
  uVar9 = param_1[1];
  param_1[1] = local_68;
  uVar7 = 1;
  local_70 = uVar6;
  local_68 = uVar9;
LAB_01175304:
  FUN_00cdfb94(&local_70);
  return uVar7;
}

