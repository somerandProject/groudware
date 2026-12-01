// rea decompile_all
// name: FUN_011869c0
// address: 0x11869c0
// body: available
// range: 0x11869c0-0x1186d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011869c0(long param_1,long param_2,int *param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  long *plVar9;
  void *pvVar10;
  ulong uVar11;
  undefined4 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  uint uVar17;
  undefined8 *puVar18;
  void *pvVar19;
  ulong uVar20;
  undefined8 local_98;
  undefined4 local_90;
  void *local_88;
  long *local_80;
  ulong local_78;
  int iStack_70;
  int local_68 [2];
  ulong local_60;
  int iStack_58;
  int local_38 [2];
  
  cVar6 = FUN_011a1cdc(param_2,*param_3);
  if (cVar6 != '\v') {
    uVar17 = 0xff;
    iVar8 = 0xff;
    goto LAB_01186ca4;
  }
  plVar9 = operator_new(0x10);
  iVar8 = *param_3;
  uVar20 = param_2 + 0xbU & 0xfffffffffffffff8;
  *plVar9 = 0;
  plVar9[1] = 0;
  lVar13 = uVar20 + (long)iVar8 * 0x20;
  local_78 = *(ulong *)(lVar13 + 0x10);
  iStack_70 = *(int *)(lVar13 + 0x18);
                    /* try { // try from 01186a3c to 01186a47 has its CatchHandler @ 01186d74 */
  local_80 = plVar9;
  local_60 = local_78;
  iStack_58 = iStack_70;
  bVar7 = FUN_0118d9f4(plVar9,&local_60,&local_78);
  if ((bVar7 & iStack_70 == 0) == 1) {
    if ((int)plVar9[1] == 0) {
      uVar17 = 2;
      iVar8 = 0x2a;
    }
    else {
                    /* try { // try from 01186a68 to 01186a6f has its CatchHandler @ 01186d60 */
      pvVar10 = operator_new(0x250);
                    /* try { // try from 01186a74 to 01186a77 has its CatchHandler @ 01186d50 */
      FUN_011f6c44();
      local_68[0] = 0;
      local_78 = *(ulong *)*plVar9;
      iStack_70 = (int)((ulong *)*plVar9)[1];
      puVar18 = *(undefined8 **)(*(long *)(param_1 + 0x610) + 0x48);
                    /* try { // try from 01186ab0 to 01186b1b has its CatchHandler @ 01186d64 */
      local_88 = pvVar10;
      local_60 = local_78;
      iStack_58 = iStack_70;
      uVar11 = FUN_0104aa74(local_38,&local_60,&local_78);
      if (((uVar11 & 1) == 0) || (local_38[0] != 0x20000010)) {
LAB_01186c74:
        uVar17 = 2;
        iVar8 = 0x2a;
LAB_01186c7c:
        FUN_011f6dc0(pvVar10);
        operator_delete(pvVar10);
      }
      else {
        iStack_58 = iStack_70;
        local_60 = local_78;
        uVar11 = FUN_0104aca8(local_68,&local_60,&local_78);
        if ((uVar11 & 1) == 0) goto LAB_01186c74;
        local_60 = local_78;
        iStack_58 = local_68[0];
        uVar11 = FUN_011f7024(pvVar10,local_38[0],&local_60);
        if (((uVar11 & 1) == 0) || (uVar11 = FUN_011ae718(puVar18,pvVar10), (uVar11 & 1) == 0))
        goto LAB_01186c74;
        puVar12 = (undefined4 *)*puVar18;
        if (puVar12 == (undefined4 *)0x0) {
          if ((undefined4 *)puVar18[1] != (undefined4 *)0x0) {
            local_60 = local_60 & 0xffffffffffff0000;
            lVar13 = *(long *)(param_1 + 0x610);
                    /* try { // try from 01186b94 to 01186b9b has its CatchHandler @ 01186d4c */
            uVar11 = FUN_0119ba68(&local_60,*(undefined4 *)puVar18[1]);
            if (((uVar11 & 1) != 0) && ((short)local_60 != 0)) {
              lVar14 = 0;
              lVar15 = (long)*(int *)(lVar13 + 0x1a8);
              do {
                if (-lVar14 == lVar15) goto LAB_01186c74;
                lVar1 = lVar14 * 2;
                lVar14 = lVar14 + -1;
              } while (*(short *)(*(long *)(lVar13 + 0x1a0) + lVar15 * 2 + -2 + lVar1) !=
                       (short)local_60);
              if ((int)lVar14 != 0) {
                lVar13 = *(long *)(param_1 + 0x610);
                goto LAB_01186be0;
              }
            }
            goto LAB_01186c74;
          }
          uVar17 = 2;
          iVar8 = 0x50;
          goto LAB_01186c7c;
        }
        local_98 = *(undefined8 *)(puVar12 + 2);
        local_90 = *puVar12;
        iVar8 = FUN_0109c4c4(&local_98);
        lVar13 = *(long *)(param_1 + 0x610);
        if (iVar8 < *(int *)(lVar13 + 4)) {
          uVar17 = 2;
          iVar8 = 0x47;
          goto LAB_01186c7c;
        }
LAB_01186be0:
        pvVar19 = *(void **)(lVar13 + 0x40);
        local_88 = (void *)0x0;
        *(void **)(lVar13 + 0x40) = pvVar10;
        if ((pvVar19 != pvVar10) && (pvVar19 != (void *)0x0)) {
          FUN_011f6dc0(pvVar19);
          operator_delete(pvVar19);
        }
        local_80 = (long *)0x0;
        plVar16 = *(long **)(*(long *)(param_1 + 0x610) + 0x218);
        *(long **)(*(long *)(param_1 + 0x610) + 0x218) = plVar9;
        if ((plVar16 != plVar9) && (plVar16 != (long *)0x0)) {
          FUN_00d8f7b0(plVar16);
          operator_delete(plVar16);
        }
        lVar13 = *(long *)(param_1 + 0x610);
        iVar3 = *(int *)(lVar13 + 0x28);
        puVar12 = (undefined4 *)(uVar20 + (long)*param_3 * 0x20);
        if (iVar3 == *(int *)(lVar13 + 0x2c)) {
                    /* try { // try from 01186c54 to 01186c5b has its CatchHandler @ 01186d64 */
          FUN_0118a52c(lVar13 + 0x20,(long)iVar3,0);
          iVar8 = 0xff;
          uVar17 = 0xff;
          *param_3 = *param_3 + 1;
        }
        else {
          iVar8 = 0xff;
          uVar17 = 0xff;
          puVar2 = (undefined4 *)(*(long *)(lVar13 + 0x20) + (long)iVar3 * 0x20);
          *puVar2 = *puVar12;
          puVar2[2] = puVar12[2];
          uVar5 = *(undefined1 *)(puVar12 + 3);
          *(undefined8 *)(puVar2 + 4) = 0;
          *(undefined8 *)(puVar2 + 6) = 0;
          *(undefined1 *)(puVar2 + 3) = uVar5;
          *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(puVar12 + 4);
          *(undefined8 *)(puVar12 + 4) = 0;
          puVar2[6] = puVar12[6];
          puVar12[6] = 0;
          uVar4 = puVar2[7];
          puVar2[7] = puVar12[7];
          puVar12[7] = uVar4;
          *(int *)(lVar13 + 0x28) = *(int *)(lVar13 + 0x28) + 1;
          *param_3 = *param_3 + 1;
          pvVar10 = local_88;
          if (local_88 != (void *)0x0) goto LAB_01186c7c;
        }
      }
      plVar9 = local_80;
      if (local_80 == (long *)0x0) goto LAB_01186ca4;
    }
  }
  else {
    uVar17 = 2;
    iVar8 = 0x32;
  }
  FUN_00d8f7b0(plVar9);
  operator_delete(plVar9);
LAB_01186ca4:
  return uVar17 | iVar8 << 8;
}

