// rea decompile_all
// name: FUN_00c63134
// address: 0xc63134
// body: available
// range: 0xc63134-0xc6347b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c63134(undefined2 *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  undefined **local_90;
  undefined4 local_88;
  undefined **local_80;
  undefined4 local_78;
  long local_70;
  int local_68;
  int iStack_64;
  undefined1 *local_60;
  undefined8 uStack_58;
  
  lVar4 = FUN_00bb83d4();
  plVar5 = (long *)FUN_00906be0(lVar4,param_3);
  if (plVar5 == (long *)0x0) {
LAB_00c63198:
    if (((DAT_014237e8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_014237e8), iVar3 != 0)) {
      DAT_014237e0 = 0;
      DAT_014237d8 = &PTR_LAB_013aabb8;
      __cxa_guard_release(&DAT_014237e8);
    }
    *param_1 = 0;
    uVar6 = DAT_014237e0;
    *(undefined ***)(param_1 + 4) = &PTR_LAB_013aabb8;
LAB_00c631c0:
    *(undefined4 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    return;
  }
  uVar1 = (**(code **)(*plVar5 + 0xa0))();
  if (uVar1 < 0x11) {
    uVar1 = 1 << (ulong)(uVar1 & 0x1f);
    if ((uVar1 & 0x1fb1f) != 0) goto LAB_00c63198;
    if ((uVar1 & 0xe0) != 0) {
      if (((DAT_014237e8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_014237e8), iVar3 != 0)) {
        DAT_014237d8 = &PTR_LAB_013aabb8;
        DAT_014237e0 = 0;
        __cxa_guard_release(&DAT_014237e8);
      }
      *(undefined ***)(param_1 + 4) = &PTR_LAB_013aabb8;
      uVar6 = DAT_014237e0;
      *param_1 = 1;
      goto LAB_00c631c0;
    }
  }
  uVar1 = FUN_00906608(lVar4,param_3);
  if (((int)uVar1 < 0) || (*(int *)(lVar4 + 0x90) <= (int)uVar1)) {
    local_60 = (undefined1 *)((long)&uStack_58 + 4);
    uStack_58 = 0;
  }
  else {
    FUN_0121c350(&local_60,*(long *)(lVar4 + 0x88) + (ulong)uVar1 * 0x20,0,0x7fffffff);
  }
                    /* try { // try from 00c63264 to 00c6326f has its CatchHandler @ 00c63488 */
  iVar3 = FUN_00906778(lVar4,&local_60);
  local_70 = 0;
  local_68 = 0;
  iStack_64 = 0;
  if (0 < *(int *)(lVar4 + 0x90)) {
    uVar8 = 0;
    iVar9 = 0;
    do {
      lVar10 = 0;
                    /* try { // try from 00c632c0 to 00c632cb has its CatchHandler @ 00c63490 */
      while (iVar2 = FUN_00906760(lVar4,uVar8 & 0xffffffff), lVar10 < iVar2) {
        plVar5 = *(long **)(*(long *)(*(long *)(*(long *)(lVar4 + 0x88) + uVar8 * 0x20 + 0x10) + 8)
                           + lVar10 * 8);
                    /* try { // try from 00c632f0 to 00c632f7 has its CatchHandler @ 00c63494 */
        iVar2 = (**(code **)(*plVar5 + 0xa0))(plVar5);
        lVar7 = plVar5[1];
        if (iVar2 == 10) {
          iVar9 = iVar9 + 1;
        }
        if (lVar7 == *param_3) {
LAB_00c632bc:
          lVar10 = lVar10 + 1;
        }
        else {
          if (local_68 == iStack_64) {
                    /* try { // try from 00c632a8 to 00c632bb has its CatchHandler @ 00c63494 */
            FUN_00a807b8(&local_70,(long)local_68,0,plVar5 + 1,1);
            goto LAB_00c632bc;
          }
          *(long *)(local_70 + (long)local_68 * 8) = lVar7;
          if (lVar7 != 0) {
            *(int *)(lVar7 + 0xa4) = *(int *)(lVar7 + 0xa4) + 1;
          }
          local_68 = local_68 + 1;
          lVar10 = lVar10 + 1;
        }
      }
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)*(int *)(lVar4 + 0x90));
    if (iVar9 == 1) {
                    /* try { // try from 00c633d4 to 00c633d7 has its CatchHandler @ 00c63484 */
      lVar4 = FUN_00c634b0();
      uVar6 = *(undefined4 *)(lVar4 + 8);
      *(undefined1 *)param_1 = 0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 8) = uVar6;
      *(undefined ***)(param_1 + 4) = &PTR_LAB_013aabb8;
      *(bool *)((long)param_1 + 1) = iVar3 == 1;
      goto LAB_00c63400;
    }
    if (iVar9 == 2) {
                    /* try { // try from 00c63360 to 00c63363 has its CatchHandler @ 00c63484 */
      lVar4 = FUN_00c63514();
      local_78 = *(undefined4 *)(lVar4 + 8);
      local_80 = &PTR_LAB_013aabb8;
                    /* try { // try from 00c63380 to 00c63393 has its CatchHandler @ 00c6347c */
      FUN_00c63578(param_1,0,iVar3 == 1,&local_80,&local_70);
      goto LAB_00c63400;
    }
  }
                    /* try { // try from 00c633a0 to 00c633a3 has its CatchHandler @ 00c63484 */
  lVar4 = FUN_00c63658();
  local_88 = *(undefined4 *)(lVar4 + 8);
  local_90 = &PTR_LAB_013aabb8;
                    /* try { // try from 00c633b8 to 00c633cf has its CatchHandler @ 00c63480 */
  FUN_00c63578(param_1,0,iVar3 == 1,&local_90,&local_70);
LAB_00c63400:
  FUN_00661b88(&local_70);
  FUN_0121c4d4(&local_60);
  return;
}

