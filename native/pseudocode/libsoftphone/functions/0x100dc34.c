// rea decompile_all
// name: FUN_0100dc34
// address: 0x100dc34
// body: available
// range: 0x100dc34-0x100dddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0100dc34(long param_1,undefined8 *param_2,undefined4 param_3,char *param_4)

{
  char *pcVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  void *__src;
  size_t __n;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_50 = 0;
  uStack_48 = 0;
  if ((((param_4 != (char *)0x0) && (*param_4 == -0x66)) &&
      (lVar7 = *(long *)(param_4 + 0x40), lVar7 != 0)) && ((*(byte *)(lVar7 + 0x46) >> 4 & 1) != 0))
  {
    plVar11 = (long *)(lVar7 + 0x58);
    do {
      plVar10 = (long *)*plVar11;
      plVar11 = plVar10 + 5;
    } while (*plVar10 != param_1);
    plVar11 = (long *)plVar10[2];
    lVar7 = *plVar11;
    if ((*(long *)(lVar7 + 0x90) != 0) &&
       (pbVar5 = (byte *)FUN_00fb9830(param_1,param_2[6]), pbVar5 != (byte *)0x0)) {
      bVar2 = *pbVar5;
      pbVar3 = pbVar5;
      while (bVar2 != 0) {
        uVar8 = (ulong)bVar2;
        bVar2 = pbVar3[1];
        *pbVar3 = (&DAT_002fed8a)[uVar8];
        pbVar3 = pbVar3 + 1;
      }
      iVar4 = (**(code **)(lVar7 + 0x90))(plVar11,param_3,pbVar5,&uStack_48,&local_50);
      FUN_00faf0e0(param_1,pbVar5);
      if (iVar4 != 0) {
        if (param_2[6] == 0) {
          iVar4 = 0x49;
        }
        else {
          lVar7 = 0;
          do {
            pcVar1 = (char *)(param_2[6] + lVar7);
            lVar7 = lVar7 + 1;
          } while (*pcVar1 != '\0');
          iVar4 = ((int)lVar7 - 1U & 0x3fffffff) + 0x49;
        }
        puVar6 = (undefined8 *)FUN_00fb9b4c(param_1,iVar4);
        if (puVar6 != (undefined8 *)0x0) {
          uVar17 = param_2[5];
          uVar16 = param_2[4];
          uVar12 = param_2[6];
          uVar9 = param_2[8];
          uVar15 = param_2[3];
          uVar14 = param_2[2];
          puVar6[7] = param_2[7];
          puVar6[6] = uVar12;
          uVar13 = param_2[1];
          uVar12 = *param_2;
          puVar6[8] = uVar9;
          puVar6[3] = uVar15;
          puVar6[2] = uVar14;
          puVar6[5] = uVar17;
          puVar6[4] = uVar16;
          puVar6[1] = uVar13;
          *puVar6 = uVar12;
          puVar6[6] = puVar6 + 9;
          __src = (void *)param_2[6];
          if (__src == (void *)0x0) {
            __n = 1;
          }
          else {
            lVar7 = 0;
            do {
              pcVar1 = (char *)((long)__src + lVar7);
              lVar7 = lVar7 + 1;
            } while (*pcVar1 != '\0');
            __n = ((ulong)((int)lVar7 - 1) & 0x3fffffff) + 1;
          }
          memcpy(puVar6 + 9,__src,__n);
          puVar6[1] = local_50;
          puVar6[3] = uStack_48;
          *(ushort *)((long)puVar6 + 2) = *(ushort *)((long)puVar6 + 2) | 0x10;
          param_2 = puVar6;
        }
      }
    }
  }
  return param_2;
}

