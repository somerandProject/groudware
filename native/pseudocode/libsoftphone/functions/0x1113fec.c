// rea decompile_all
// name: FUN_01113fec
// address: 0x1113fec
// body: available
// range: 0x1113fec-0x111438b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01113fec(undefined8 param_1,long param_2,long param_3,long *param_4)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  void *pvVar13;
  long lVar14;
  int *piVar15;
  int iVar16;
  long local_e0;
  int local_d8;
  char *local_d0;
  undefined4 local_c8;
  long local_c0;
  int local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  char *local_70;
  int local_68;
  
  piVar15 = *(int **)(param_3 + 0x10);
  lVar14 = *(long *)(piVar15 + 6);
  if ((piVar15[2] == 0xf) && (piVar15 = *(int **)(piVar15 + 4), piVar15[2] == 5)) {
    iVar6 = *piVar15;
    iVar3 = piVar15[1];
    lVar11 = 0;
    pcVar2 = (char *)(*param_4 + (long)iVar6);
    do {
      if ((long)iVar6 - (long)iVar3 == lVar11) {
        iVar12 = 0;
        goto LAB_01114138;
      }
      pbVar1 = (byte *)((long)iVar3 + *param_4 + -1 + lVar11);
      lVar11 = lVar11 + -1;
      uVar7 = (uint)*pbVar1;
    } while ((uVar7 == 0x20) || (uVar7 - 9 < 5));
    iVar5 = (int)lVar11;
    local_80 = (undefined1 *)((long)&uStack_78 + 4);
    iVar12 = (iVar3 - iVar6) + iVar5 + 1;
    uStack_78 = 0;
    if ((iVar12 < 2) || ((*pcVar2 != '\"' || (pcVar2[(uint)((iVar3 - iVar6) + iVar5)] != '\"')))) {
LAB_01114138:
      uStack_78 = 0;
      local_80 = (undefined1 *)((long)&uStack_78 + 4);
                    /* try { // try from 01114140 to 0111414b has its CatchHandler @ 0111438c */
      local_70 = pcVar2;
      local_68 = iVar12;
      FUN_0121d03c(&local_80,&local_70);
    }
    else if ((iVar3 - iVar6) + iVar5 != 1) {
      iVar12 = 0;
      do {
        cVar4 = pcVar2[(long)iVar12 + 1];
        iVar16 = iVar12;
        if (cVar4 == '\\' && 1 < ((iVar3 - iVar6) + -1 + iVar5) - iVar12) {
          iVar16 = iVar12 + 1;
          cVar4 = pcVar2[(long)iVar12 + 2];
        }
                    /* try { // try from 01114104 to 0111410f has its CatchHandler @ 01114394 */
        FUN_0121d138(&local_80,cVar4,1);
        iVar12 = iVar16 + 1;
      } while (((iVar3 - iVar6) + iVar5) - iVar16 != 2);
    }
    local_90 = "display-name";
    local_88 = 0xc;
                    /* try { // try from 01114164 to 01114177 has its CatchHandler @ 01114390 */
    lVar11 = FUN_008ad5b4(param_2 + 0x20,&local_90);
    uVar8 = FUN_0121b69c(&local_80);
    lVar9 = *(long *)(lVar11 + 8);
    *(undefined8 *)(lVar11 + 8) = uVar8;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar13 = (void *)(lVar9 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar13);
      if (iVar6 == 1) {
        operator_delete__(pvVar13);
      }
    }
    FUN_0121c4d4(&local_80);
    piVar15 = *(int **)(piVar15 + 6);
  }
  local_a0 = &DAT_0028a69f;
  local_98 = 3;
  lVar11 = FUN_008ad5b4(param_2 + 0x20,&local_a0);
  iVar6 = *piVar15;
  if (piVar15[1] != iVar6) {
    local_70 = (char *)(*param_4 + (long)iVar6);
    local_68 = piVar15[1] - iVar6;
    uVar8 = FUN_0121b4a8(&local_70);
    lVar9 = *(long *)(lVar11 + 8);
    *(undefined8 *)(lVar11 + 8) = uVar8;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar13 = (void *)(lVar9 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar13);
      if (iVar6 == 1) {
        operator_delete__(pvVar13);
      }
    }
  }
  local_a8 = 3;
  local_b0 = &DAT_002b0821;
  uVar8 = FUN_0081a9b4(param_2 + 0x10,&local_b0);
  local_c0 = *param_4 + (long)*piVar15;
  local_b8 = piVar15[1] - *piVar15;
  uVar7 = FUN_0110d9a0(param_1,uVar8,&local_c0);
  if (((uVar7 & 1) != 0) && (*(int *)(lVar14 + 0xc) != 0)) {
    local_c8 = 6;
    local_d0 = "Params";
    lVar11 = FUN_0081a9b4(param_2 + 0x10,&local_d0);
    do {
      lVar14 = *(long *)(*(long *)(lVar14 + 0x10) + 0x18);
      piVar15 = *(int **)(lVar14 + 0x10);
      lVar14 = *(long *)(lVar14 + 0x18);
      local_e0 = *param_4 + (long)*piVar15;
      local_d8 = piVar15[1] - *piVar15;
      lVar9 = FUN_008ad5b4(lVar11 + 0x20,&local_e0);
      if (*(long *)(*(long *)(piVar15 + 6) + 0x18) != 0) {
        piVar15 = *(int **)(*(long *)(*(long *)(piVar15 + 6) + 0x18) + 0x18);
        iVar6 = *piVar15;
        iVar3 = piVar15[1];
        if (iVar3 != iVar6) {
          local_70 = (char *)(*param_4 + (long)iVar6);
          local_68 = iVar3 - iVar6;
          uVar8 = FUN_0121b4a8(&local_70);
          lVar10 = *(long *)(lVar9 + 8);
          *(undefined8 *)(lVar9 + 8) = uVar8;
          if (*(int *)(lVar10 + -4) != 0) {
            pvVar13 = (void *)(lVar10 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar13);
            if (iVar6 == 1) {
              operator_delete__(pvVar13);
            }
          }
        }
      }
    } while (*(int *)(lVar14 + 0xc) != 0);
  }
  return uVar7 & 1;
}

