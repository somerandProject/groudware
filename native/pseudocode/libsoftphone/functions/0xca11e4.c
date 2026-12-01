// rea decompile_all
// name: FUN_00ca11e4
// address: 0xca11e4
// body: available
// range: 0xca11e4-0xca155b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ca11e4(undefined8 *param_1)

{
  uint uVar1;
  char *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  char *pcVar13;
  uint uVar14;
  undefined8 local_68;
  long *local_60;
  char *local_58;
  long *local_50;
  long *local_48;
  
  uVar1 = *(uint *)(param_1 + 3);
  uVar7 = (ulong)uVar1;
  uVar14 = uVar1;
  if (uVar1 != 0) {
    puVar8 = (undefined8 *)param_1[2];
    lVar9 = 0;
    lVar10 = 0;
    puVar6 = puVar8;
    do {
      if ((char *)*puVar6 == "") {
        iVar4 = (int)lVar9;
        uVar14 = -iVar4;
        if (uVar1 + iVar4 != 0) {
          iVar5 = uVar1 + iVar4 + -1;
          if ((int)(uVar1 + iVar4) <= iVar5) {
            iVar5 = uVar1 + iVar4;
          }
          FUN_00b9fec8(puVar8 + (lVar10 >> 0x20) * 3,puVar8 + (long)(1 - iVar4) * 3,iVar5);
          iVar4 = *(int *)(param_1 + 3);
          *(int *)(param_1 + 3) = (int)((long)iVar4 + -1);
          plVar12 = *(long **)(param_1[2] + ((long)iVar4 + -1) * 0x18 + 0x10);
          if ((plVar12 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar12 + 1), iVar4 == 1)
             ) {
                    /* try { // try from 00ca12c8 to 00ca12cf has its CatchHandler @ 00ca155c */
            (**(code **)(*plVar12 + 0x10))(plVar12);
            iVar4 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
            if (iVar4 == 1) {
              (**(code **)(*plVar12 + 8))(plVar12);
            }
          }
          uVar7 = (ulong)*(uint *)(param_1 + 3);
        }
        break;
      }
      lVar10 = lVar10 + 0x100000000;
      lVar9 = lVar9 + -1;
      puVar6 = puVar6 + 3;
    } while (uVar7 + lVar9 != 0);
  }
  local_50 = (long *)0x0;
  local_48 = (long *)0x0;
  local_58 = "";
  iVar4 = (int)uVar7;
  if (iVar4 == *(int *)((long)param_1 + 0x1c)) {
                    /* try { // try from 00ca130c to 00ca131b has its CatchHandler @ 00ca1570 */
    FUN_00ba002c(param_1 + 2,uVar7,0,&local_58);
    plVar12 = local_48;
    if ((local_48 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar4 == 1)) {
                    /* try { // try from 00ca1340 to 00ca1347 has its CatchHandler @ 00ca1560 */
      (**(code **)(*plVar12 + 0x10))(plVar12);
      iVar4 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
      if (iVar4 == 1) {
        (**(code **)(*plVar12 + 8))(plVar12);
      }
    }
  }
  else {
    puVar6 = (undefined8 *)(param_1[2] + (long)iVar4 * 0x18);
    *puVar6 = "";
    puVar6[1] = 0;
    puVar6[2] = 0;
    *(int *)(param_1 + 3) = iVar4 + 1;
  }
  puVar6 = operator_new(0x58);
  puVar6[1] = 0x100000001;
  *puVar6 = &PTR_LAB_013e2e78;
  puVar6[5] = 0;
  puVar6[4] = 0;
  puVar6[7] = 0;
  puVar6[6] = 0;
  puVar6[9] = 0;
  puVar6[8] = 0;
  pcVar13 = (char *)(puVar6 + 2);
  puVar6[3] = 0;
  pcVar13[0] = '\0';
  pcVar13[1] = '\0';
  pcVar13[2] = '\0';
  pcVar13[3] = '\0';
  pcVar13[4] = '\0';
  pcVar13[5] = '\0';
  pcVar13[6] = '\0';
  pcVar13[7] = '\0';
  *(undefined8 *)((long)puVar6 + 0x4f) = 0;
                    /* try { // try from 00ca13d0 to 00ca13d7 has its CatchHandler @ 00ca15a0 */
  FUN_006ff4fc(pcVar13);
  lVar10 = param_1[1];
  local_68 = 0;
  local_60 = (long *)0x0;
  local_58 = pcVar13;
  local_50 = puVar6;
  if (lVar10 != 0) {
    iVar4 = *(int *)(lVar10 + 8);
    do {
      if (iVar4 == 0) goto LAB_00ca1420;
      iVar5 = FUN_013a08c0(iVar4,iVar4 + 1,lVar10 + 8);
      bVar3 = iVar5 != iVar4;
      iVar4 = iVar5;
    } while (bVar3);
    local_68 = *param_1;
    local_60 = (long *)param_1[1];
  }
LAB_00ca1420:
                    /* try { // try from 00ca1428 to 00ca142f has its CatchHandler @ 00ca1584 */
  FUN_00b9fd8c(local_58 + 0x10,&local_68);
  plVar12 = local_60;
  if ((local_60 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,local_60 + 1), iVar4 == 1)) {
                    /* try { // try from 00ca1454 to 00ca145b has its CatchHandler @ 00ca156c */
    (**(code **)(*plVar12 + 0x10))(plVar12);
    iVar4 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
    if (iVar4 == 1) {
      (**(code **)(*plVar12 + 8))(plVar12);
    }
  }
  plVar12 = local_50;
  pcVar2 = local_58;
  lVar10 = param_1[2] + (long)(int)uVar14 * 0x18;
  local_58 = (char *)0x0;
  local_50 = (long *)0x0;
  plVar11 = *(long **)(lVar10 + 0x10);
  pcVar13 = (char *)0x0;
  if (pcVar2 != (char *)0x0) {
    pcVar13 = pcVar2 + 8;
  }
  *(char **)(lVar10 + 8) = pcVar13;
  *(long **)(lVar10 + 0x10) = plVar12;
  if ((plVar11 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar11 + 1), iVar4 == 1)) {
                    /* try { // try from 00ca14c8 to 00ca14cf has its CatchHandler @ 00ca1568 */
    (**(code **)(*plVar11 + 0x10))(plVar11);
    iVar4 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
    if (iVar4 == 1) {
      (**(code **)(*plVar11 + 8))(plVar11);
    }
  }
  plVar12 = local_50;
  if ((local_50 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,local_50 + 1), iVar4 == 1)) {
                    /* try { // try from 00ca1518 to 00ca151f has its CatchHandler @ 00ca1564 */
    (**(code **)(*plVar12 + 0x10))(plVar12);
    iVar4 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
    if (iVar4 == 1) {
      (**(code **)(*plVar12 + 8))(plVar12);
    }
  }
  return;
}

