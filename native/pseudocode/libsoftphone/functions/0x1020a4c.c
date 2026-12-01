// rea decompile_all
// name: FUN_01020a4c
// address: 0x1020a4c
// body: available
// range: 0x1020a4c-0x1020d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01020a4c(long *param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  long lVar8;
  char *pcVar9;
  undefined8 *puVar10;
  ulong uVar11;
  uint *puVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  long *local_98;
  uint *puStack_90;
  
  if ((((*(char *)((long)param_1 + 0x1f2) == '\0') && (*(char *)((long)param_1 + 0x1c) == '\0')) &&
      (plVar13 = (long *)param_1[2], plVar13 != (long *)0x0)) &&
     (lVar14 = *param_1, *(char *)(lVar14 + 0x51) == '\0')) {
    *(undefined1 *)((long)param_1 + 0x1c) = 1;
    uVar2 = *(uint *)(lVar14 + 0x2c);
    FUN_00ff5194(plVar13,*param_3);
    if (0 < *param_3) {
      lVar15 = 0;
      uVar1 = uVar2 & 0x60;
      do {
        lVar8 = *(long *)(param_3 + 2);
        pcVar9 = *(char **)(lVar8 + lVar15 * 0x20);
        if (pcVar9 != (char *)0x0) {
          pcVar6 = *(char **)(lVar8 + lVar15 * 0x20 + 8);
          if (pcVar6 == (char *)0x0) {
            if (*pcVar9 == -0x66) {
              if (param_2 == (uint *)0x0) goto LAB_01020bc4;
LAB_01020b88:
              uVar3 = *param_2;
              if ((int)uVar3 < 1) {
                uVar11 = 0;
              }
              else {
                uVar11 = 0;
                puVar12 = param_2 + 0x12;
                do {
                  if (*puVar12 == *(uint *)(pcVar9 + 0x2c)) goto LAB_01020be0;
                  uVar11 = uVar11 + 1;
                  puVar12 = puVar12 + 0x1c;
                } while (uVar3 != uVar11);
                uVar11 = (ulong)uVar3;
              }
LAB_01020be0:
              uVar4 = *(ushort *)(pcVar9 + 0x30);
              puVar10 = *(undefined8 **)(param_2 + (uVar11 & 0xffffffff) * 0x1c + 10);
              if (((short)uVar4 < 0) &&
                 (uVar4 = *(ushort *)((long)puVar10 + 0x3c), (short)uVar4 < 0)) {
                pcVar6 = "rowid";
                if (uVar1 == 0) goto LAB_01020c7c;
LAB_01020c14:
                if ((uVar2 >> 5 & 1) == 0) {
                  if (*(char *)(*plVar13 + 0x51) != '\0') goto LAB_01020b14;
                  lVar8 = plVar13[4];
                  goto LAB_01020b54;
                }
                pcVar6 = (char *)FUN_00fbcaf4(lVar14,"%s.%s",*puVar10);
              }
              else {
                pcVar6 = *(char **)(puVar10[1] + (ulong)uVar4 * 0x30);
                if (uVar1 != 0) goto LAB_01020c14;
LAB_01020c7c:
                pcVar6 = (char *)FUN_00fb9830(lVar14,*(undefined8 *)(lVar8 + lVar15 * 0x20 + 0x10));
              }
              if (*(char *)(*plVar13 + 0x51) != '\0') goto LAB_01020b14;
            }
            else {
              if ((param_2 != (uint *)0x0) && (*pcVar9 == -100)) goto LAB_01020b88;
LAB_01020bc4:
              if (*(long *)(lVar8 + lVar15 * 0x20 + 0x10) == 0) {
                pcVar6 = (char *)FUN_00fbcaf4(lVar14,"column%d",(int)lVar15 + 1);
              }
              else {
                pcVar6 = (char *)FUN_00fb9830(lVar14);
              }
              if (*(char *)(*plVar13 + 0x51) != '\0') goto LAB_01020b14;
            }
            puVar7 = &LAB_00faeadc;
            lVar8 = plVar13[4] + lVar15 * 0x38;
          }
          else {
            if (*(char *)(*plVar13 + 0x51) != '\0') goto LAB_01020b14;
            lVar8 = plVar13[4];
LAB_01020b54:
            lVar8 = lVar8 + lVar15 * 0x38;
            puVar7 = (undefined1 *)0xffffffffffffffff;
          }
          FUN_00fb8048(lVar8,pcVar6,0xffffffff,1,puVar7);
        }
LAB_01020b14:
        lVar15 = lVar15 + 1;
      } while (lVar15 < *param_3);
      plVar13 = (long *)param_1[2];
      if (0 < *param_3) {
        lVar15 = 0;
        lVar14 = 0;
        local_98 = param_1;
        puStack_90 = param_2;
        do {
          uVar5 = FUN_01018f30(&local_98,*(undefined8 *)(*(long *)(param_3 + 2) + lVar15),0);
          if (*(char *)(*plVar13 + 0x51) == '\0') {
            FUN_00fb8048(plVar13[4] + (lVar14 + (ulong)*(ushort *)(plVar13 + 0x11)) * 0x38,uVar5,
                         0xffffffff,1,0xffffffffffffffff);
          }
          lVar14 = lVar14 + 1;
          lVar15 = lVar15 + 0x20;
        } while (lVar14 < *param_3);
      }
    }
  }
  return;
}

