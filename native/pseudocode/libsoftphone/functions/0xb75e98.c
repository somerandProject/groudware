// rea decompile_all
// name: FUN_00b75e98
// address: 0xb75e98
// body: available
// range: 0xb75e98-0xb762f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00b75e98(undefined4 *param_1,long param_2,long *param_3)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long *plVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long *local_a0;
  int local_98;
  undefined4 *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  long *local_70;
  int local_68;
  long *local_60;
  int iStack_58;
  long *local_50;
  int iStack_48;
  undefined8 local_38;
  
  FUN_0121c350(&local_70,param_1 + 2,0,0x7fffffff);
  local_90 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0x60) != (undefined4 *)0x0) {
    local_90 = *(undefined4 **)(param_2 + 0x60);
  }
  local_80 = "%defaultCC%";
  local_88 = *(undefined4 *)(param_2 + 0x68);
  local_78 = 0xb;
                    /* try { // try from 00b75f00 to 00b75f0f has its CatchHandler @ 00b76308 */
  FUN_0121d5e4(&local_70,&local_80,&local_90);
  switch(*param_1) {
  case 1:
    plVar9 = (long *)&DAT_002bc31a;
    if (local_70 != (long *)0x0) {
      plVar9 = local_70;
    }
    puVar7 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x38) != (undefined4 *)0x0) {
      puVar7 = *(undefined4 **)(param_2 + 0x38);
    }
    iVar6 = local_68;
    if (local_68 <= *(int *)(param_2 + 0x40)) {
LAB_00b75fbc:
      if ((iVar6 == 0) || (iVar5 = memcmp(puVar7,plVar9,(long)iVar6), iVar5 == 0)) {
        bVar4 = 1;
        *(undefined4 *)(param_2 + 0x30) = 0;
        *(int *)(param_2 + 0x34) = iVar6;
        goto LAB_00b76234;
      }
    }
    break;
  case 2:
    plVar9 = (long *)&DAT_002bc31a;
    if (local_70 != (long *)0x0) {
      plVar9 = local_70;
    }
    puVar7 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x38) != (undefined4 *)0x0) {
      puVar7 = *(undefined4 **)(param_2 + 0x38);
    }
    if (*(int *)(param_2 + 0x40) < local_68) {
      bVar4 = 1;
      goto LAB_00b76234;
    }
    if (local_68 != 0) {
      iVar6 = memcmp(puVar7,plVar9,(long)local_68);
LAB_00b762e8:
      bVar4 = iVar6 != 0;
      goto LAB_00b76234;
    }
    break;
  case 3:
    puVar7 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x38) != (undefined4 *)0x0) {
      puVar7 = *(undefined4 **)(param_2 + 0x38);
    }
    plVar9 = (long *)&DAT_002bc31a;
    if (local_70 != (long *)0x0) {
      plVar9 = local_70;
    }
    iVar6 = *(int *)(param_2 + 0x40);
    if (*(int *)(param_2 + 0x40) == local_68) goto LAB_00b75fbc;
    break;
  case 4:
    local_38 = 0;
    local_60 = (long *)&DAT_002bc31a;
    if (local_70 != (long *)0x0) {
      local_60 = local_70;
    }
    iStack_58 = local_68;
                    /* try { // try from 00b75ffc to 00b76013 has its CatchHandler @ 00b76300 */
    local_50 = local_60;
    uVar8 = FUN_01051e1c(&local_38,0xffffffff80000000,0x7fffffff,&local_50,&local_60);
    if (((uVar8 & 1) != 0) && (iStack_58 == 0)) {
      bVar4 = *(int *)(param_2 + 0x40) == (int)local_38;
      goto LAB_00b76234;
    }
    break;
  case 5:
    local_38 = 0;
    local_60 = (long *)&DAT_002bc31a;
    if (local_70 != (long *)0x0) {
      local_60 = local_70;
    }
    iStack_58 = local_68;
                    /* try { // try from 00b76058 to 00b7606f has its CatchHandler @ 00b762fc */
    local_50 = local_60;
    uVar8 = FUN_01051e1c(&local_38,0xffffffff80000000,0x7fffffff,&local_50,&local_60);
    if (((uVar8 & 1) != 0) && (iStack_58 == 0)) {
      bVar4 = *(int *)(param_2 + 0x40) < (int)local_38;
      goto LAB_00b76234;
    }
    break;
  case 6:
    local_38 = 0;
    local_60 = (long *)&DAT_002bc31a;
    if (local_70 != (long *)0x0) {
      local_60 = local_70;
    }
    iStack_58 = local_68;
                    /* try { // try from 00b7614c to 00b76163 has its CatchHandler @ 00b762f4 */
    local_50 = local_60;
    uVar8 = FUN_01051e1c(&local_38,0xffffffff80000000,0x7fffffff,&local_50,&local_60);
    if (((uVar8 & 1) != 0) && (iStack_58 == 0)) {
      bVar4 = (int)local_38 < *(int *)(param_2 + 0x40);
      goto LAB_00b76234;
    }
    break;
  case 7:
    plVar9 = (long *)&DAT_002bc31a;
    if (local_70 != (long *)0x0) {
      plVar9 = local_70;
    }
    if (local_68 == 3) {
      if ((short)*plVar9 == 0x6e61 && *(char *)((long)plVar9 + 2) == 'y') {
        iVar6 = (**(code **)(*param_3 + 0x28))(param_3);
        goto LAB_00b762e8;
      }
    }
    else if (local_68 == 8) {
      if (*plVar9 == 0x72616c756c6c6563) {
        iVar6 = (**(code **)(*param_3 + 0x28))(param_3);
        bVar4 = iVar6 == 1;
        goto LAB_00b76234;
      }
    }
    else if ((local_68 == 4) && ((int)*plVar9 == 0x69666977)) {
                    /* try { // try from 00b761c8 to 00b762e7 has its CatchHandler @ 00b76304 */
      iVar6 = (**(code **)(*param_3 + 0x28))(param_3);
      bVar4 = iVar6 == 2;
      goto LAB_00b76234;
    }
    iVar6 = (**(code **)(*param_3 + 0x28))(param_3);
    bVar4 = iVar6 == 0;
    goto LAB_00b76234;
  case 8:
    lVar12 = (long)local_68;
    plVar9 = (long *)&DAT_002bc31a;
    if (local_70 != (long *)0x0) {
      plVar9 = local_70;
    }
                    /* try { // try from 00b760a8 to 00b760b3 has its CatchHandler @ 00b762f8 */
    (**(code **)(*param_3 + 0x10))(&local_50,param_3);
    plVar1 = (long *)&DAT_002bc31a;
    if (local_50 != (long *)0x0) {
      plVar1 = local_50;
    }
    if (local_68 == iStack_48) {
      do {
        bVar4 = lVar12 == 0;
        if (lVar12 == 0) break;
        bVar2 = *(byte *)((long)plVar9 + lVar12 + -1);
        bVar3 = *(byte *)((long)plVar1 + lVar12 + -1);
        lVar12 = lVar12 + -1;
        uVar10 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar10 = (uint)bVar2;
        }
        uVar11 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar11 = (uint)bVar3;
        }
      } while (uVar10 == uVar11);
    }
    else {
      bVar4 = false;
    }
    FUN_0121c4d4(&local_50);
    goto LAB_00b76234;
  case 9:
    local_a0 = (long *)&DAT_002bc31a;
    if (local_70 != (long *)0x0) {
      local_a0 = local_70;
    }
    local_98 = local_68;
    iVar6 = FUN_0121d6f4(param_2 + 0x38,&local_a0,0);
    bVar4 = 0;
    if (iVar6 != 0x7fffffff) {
      bVar4 = 1;
      *(int *)(param_2 + 0x30) = iVar6;
      *(int *)(param_2 + 0x34) = local_68;
    }
    goto LAB_00b76234;
  case 10:
                    /* try { // try from 00b7611c to 00b7611f has its CatchHandler @ 00b76304 */
    bVar4 = FUN_010834c4(param_2 + 0x38);
    goto LAB_00b76234;
  }
  bVar4 = 0;
LAB_00b76234:
  FUN_0121c4d4(&local_70);
  return bVar4 & 1;
}

