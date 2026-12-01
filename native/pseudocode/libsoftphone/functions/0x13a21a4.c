// rea decompile_all
// name: FUN_013a21a4
// address: 0x13a21a4
// body: available
// range: 0x13a21a4-0x13a2cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a2c18 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a2c50 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a2c88 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a2cc0 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_013a21a4(undefined8 param_1,long *param_2,long *param_3,long param_4,int param_5,
            undefined4 *param_6)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  long lVar7;
  char *__ptr;
  size_t __size;
  uint uVar8;
  byte *pbVar9;
  ulong uVar10;
  undefined4 *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong *puVar18;
  byte *pbVar19;
  undefined1 auStack_6f0 [12];
  int local_6e4;
  byte **local_6e0;
  undefined8 *puStack_6d8;
  undefined8 local_6d0;
  ulong *local_6c8;
  undefined8 *local_6c0;
  byte *apbStack_6a0 [193];
  ulong local_98;
  long lStack_90;
  undefined8 local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  ulong uStack_68;
  
  puVar5 = (undefined8 *)auStack_6f0;
  puVar18 = &local_98;
  local_6c0 = (undefined8 *)0x0;
  local_98 = param_3[2];
  lStack_90 = param_3[1] + *param_3;
  local_88 = 0xffffffffffffffff;
  lStack_80 = param_2[2];
  local_6d0 = param_1;
  local_6c8 = &uStack_68;
  local_78 = param_2[1] + *param_2;
  lStack_70 = param_4 - param_2[3];
  local_6e0 = apbStack_6a0 + 0x44;
  puStack_6d8 = (undefined8 *)(param_6 + 0x8e);
  do {
    apbStack_6a0[0xc0] = (byte *)*puVar18;
    pbVar1 = (byte *)puVar18[1];
    uVar14 = puVar18[2];
    if (apbStack_6a0[0xc0] < pbVar1 && uVar14 != 0) {
      uVar15 = 0;
      pbVar19 = apbStack_6a0[0xc0];
      do {
        puVar16 = local_6c0;
        pbVar9 = pbVar19 + 1;
        bVar2 = *pbVar19;
        apbStack_6a0[0xc0] = pbVar9;
        switch((ulong)bVar2) {
        case 0:
          break;
        case 1:
          uVar15 = FUN_013a2fbc(local_6d0,apbStack_6a0 + 0xc0,pbVar1,(char)param_3[3],0);
          break;
        case 2:
          uVar8 = (uint)pbVar19[1];
          apbStack_6a0[0xc0] = pbVar19 + 2;
          goto LAB_013a22d0;
        case 3:
          uVar8 = (uint)*(ushort *)(pbVar19 + 1);
          apbStack_6a0[0xc0] = pbVar19 + 3;
          goto LAB_013a22d0;
        case 4:
          uVar8 = *(uint *)(pbVar19 + 1);
          apbStack_6a0[0xc0] = pbVar19 + 5;
LAB_013a22d0:
          uVar15 = uVar15 + (int)param_3[5] * uVar8;
          break;
        case 5:
          uVar17 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          lVar7 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          if (0x5f < uVar17) {
            __ptr = "libunwind: malformed DW_CFA_offset_extended DWARF unwind, reg too big\n";
            __size = 0x46;
            goto LAB_013a2bb8;
          }
          puVar11 = param_6 + uVar17 * 4;
          iVar4 = *(int *)((long)param_3 + 0x2c);
          if (*(char *)(puVar11 + 7) == '\0') {
            pbVar19 = *(byte **)(param_6 + uVar17 * 4 + 6);
            apbStack_6a0[uVar17 * 2 + 1] = *(byte **)(param_6 + uVar17 * 4 + 8);
            apbStack_6a0[uVar17 * 2] = pbVar19;
            *(char *)(puVar11 + 7) = '\x01';
          }
          lVar7 = lVar7 * iVar4;
          goto LAB_013a2a04;
        case 6:
          uVar17 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          if (0x5f < uVar17) {
            __ptr = "libunwind: malformed DW_CFA_restore_extended DWARF unwind, reg too big\n";
LAB_013a2ae8:
            __size = 0x47;
LAB_013a2bb8:
            fwrite(__ptr,__size,1,(FILE *)srand);
            return 0;
          }
          cVar3 = *(char *)(param_6 + uVar17 * 4 + 7);
joined_r0x013a2a2c:
          if (cVar3 != '\0') {
            pbVar19 = apbStack_6a0[uVar17 * 2];
            *(byte **)(param_6 + uVar17 * 4 + 8) = apbStack_6a0[uVar17 * 2 + 1];
            *(byte **)(param_6 + uVar17 * 4 + 6) = pbVar19;
          }
          break;
        case 7:
          uVar17 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          if (0x5f < uVar17) {
            __ptr = "libunwind: malformed DW_CFA_undefined DWARF unwind, reg too big\n";
LAB_013a2ba8:
            __size = 0x40;
            goto LAB_013a2bb8;
          }
          if (*(char *)(param_6 + uVar17 * 4 + 7) == '\0') {
            pbVar19 = *(byte **)(param_6 + uVar17 * 4 + 6);
            apbStack_6a0[uVar17 * 2 + 1] = *(byte **)(param_6 + uVar17 * 4 + 8);
            apbStack_6a0[uVar17 * 2] = pbVar19;
            *(char *)(param_6 + uVar17 * 4 + 7) = '\x01';
          }
          param_6[uVar17 * 4 + 6] = 1;
          break;
        case 8:
          uVar17 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          if (0x5f < uVar17) {
            __ptr = "libunwind: malformed DW_CFA_same_value DWARF unwind, reg too big\n";
            __size = 0x41;
            goto LAB_013a2bb8;
          }
          if (*(char *)(param_6 + uVar17 * 4 + 7) == '\0') {
            pbVar19 = *(byte **)(param_6 + uVar17 * 4 + 6);
            apbStack_6a0[uVar17 * 2 + 1] = *(byte **)(param_6 + uVar17 * 4 + 8);
            apbStack_6a0[uVar17 * 2] = pbVar19;
            *(char *)(param_6 + uVar17 * 4 + 7) = '\x01';
          }
          param_6[uVar17 * 4 + 6] = 0;
          break;
        case 9:
          uVar17 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          uVar12 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          if (0x5f < uVar17) {
            __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg too big\n";
            __size = 0x3f;
            goto LAB_013a2bb8;
          }
          if (0x5f < uVar12) {
            __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg2 too big\n";
            goto LAB_013a2ba8;
          }
          if (*(char *)(param_6 + uVar17 * 4 + 7) == '\0') {
            pbVar19 = *(byte **)(param_6 + uVar17 * 4 + 6);
            apbStack_6a0[uVar17 * 2 + 1] = *(byte **)(param_6 + uVar17 * 4 + 8);
            apbStack_6a0[uVar17 * 2] = pbVar19;
            *(char *)(param_6 + uVar17 * 4 + 7) = '\x01';
          }
          *(ulong *)(param_6 + uVar17 * 4 + 8) = uVar12;
          param_6[uVar17 * 4 + 6] = 4;
          break;
        case 10:
          puVar16 = (undefined8 *)((long)puVar5 + -0x620);
          *puVar16 = local_6c0;
          memcpy((undefined1 *)((long)puVar5 + -0x618),param_6,0x618);
          local_6c0 = puVar16;
          puVar5 = puVar16;
          break;
        case 0xb:
          if (local_6c0 == (undefined8 *)0x0) {
            return 0;
          }
          memcpy(param_6,local_6c0 + 1,0x618);
          local_6c0 = (undefined8 *)*puVar16;
          break;
        case 0xc:
          uVar17 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          uVar6 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          if (0x5f < uVar17) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa DWARF unwind, reg too big\n";
            __size = 0x3e;
            goto LAB_013a2bb8;
          }
          *param_6 = (int)uVar17;
          param_6[1] = uVar6;
          break;
        case 0xd:
          uVar17 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          if (0x5f < uVar17) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa_register DWARF unwind, reg too big\n";
            goto LAB_013a2ae8;
          }
          *param_6 = (int)uVar17;
          break;
        case 0xe:
          uVar6 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          param_6[1] = uVar6;
          break;
        case 0xf:
          *param_6 = 0;
          *(byte **)(param_6 + 2) = pbVar9;
          goto LAB_013a28b4;
        case 0x10:
          uVar17 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          if (0x5f < uVar17) {
            __ptr = "libunwind: malformed DW_CFA_expression DWARF unwind, reg too big\n";
            __size = 0x41;
            goto LAB_013a2bb8;
          }
          puVar11 = param_6 + uVar17 * 4;
          if (*(char *)(puVar11 + 7) == '\0') {
            pbVar19 = *(byte **)(param_6 + uVar17 * 4 + 6);
            apbStack_6a0[uVar17 * 2 + 1] = *(byte **)(param_6 + uVar17 * 4 + 8);
            apbStack_6a0[uVar17 * 2] = pbVar19;
            *(char *)(puVar11 + 7) = '\x01';
          }
          uVar6 = 5;
          goto LAB_013a28a8;
        case 0x11:
          uVar17 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          if (0x5f < uVar17) {
            __ptr = "libunwind: malformed DW_CFA_offset_extended_sf DWARF unwind, reg too big\n";
            __size = 0x49;
            goto LAB_013a2bb8;
          }
          uVar12 = 0;
          uVar10 = 0;
          pbVar19 = apbStack_6a0[0xc0];
          pbVar9 = apbStack_6a0[0xc0];
          do {
            if (pbVar9 == pbVar1) {
              fprintf((FILE *)srand,"libunwind: %s - %s\n","getSLEB128",
                      "truncated sleb128 expression");
              fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar9;
            pbVar19 = pbVar19 + 1;
            uVar13 = uVar12 & 0x3f;
            uVar12 = uVar12 + 7;
            uVar10 = ((ulong)bVar2 & 0x7f) << uVar13 | uVar10;
            pbVar9 = pbVar9 + 1;
          } while ((char)bVar2 < '\0');
          puVar11 = param_6 + uVar17 * 4;
          uVar13 = -1L << (uVar12 & 0x3f);
          if (((int)uVar12 - 7U < 0x39 & bVar2 >> 6) == 0) {
            uVar13 = 0;
          }
          iVar4 = *(int *)((long)param_3 + 0x2c);
          apbStack_6a0[0xc0] = pbVar19;
          if (*(char *)(puVar11 + 7) == '\0') {
            pbVar19 = *(byte **)(param_6 + uVar17 * 4 + 6);
            apbStack_6a0[uVar17 * 2 + 1] = *(byte **)(param_6 + uVar17 * 4 + 8);
            apbStack_6a0[uVar17 * 2] = pbVar19;
            *(char *)(puVar11 + 7) = '\x01';
          }
          uVar10 = uVar10 | uVar13;
          uVar6 = 2;
          goto LAB_013a284c;
        case 0x12:
          uVar12 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          uVar17 = 0;
          uVar10 = 0;
          pbVar19 = apbStack_6a0[0xc0];
          pbVar9 = apbStack_6a0[0xc0];
          do {
            if (pbVar9 == pbVar1) {
              fprintf((FILE *)srand,"libunwind: %s - %s\n","getSLEB128",
                      "truncated sleb128 expression");
              fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar9;
            pbVar19 = pbVar19 + 1;
            uVar13 = uVar17 & 0x3f;
            uVar17 = uVar17 + 7;
            uVar10 = ((ulong)bVar2 & 0x7f) << uVar13 | uVar10;
            pbVar9 = pbVar9 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar19;
          if (0x5f < uVar12) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa_sf DWARF unwind, reg too big\n";
            __size = 0x41;
            goto LAB_013a2bb8;
          }
          iVar4 = *(int *)((long)param_3 + 0x2c);
          uVar8 = (uint)(-1L << (uVar17 & 0x3f));
          if (((int)uVar17 - 7U < 0x39 & bVar2 >> 6) == 0) {
            uVar8 = 0;
          }
          *param_6 = (int)uVar12;
          param_6[1] = iVar4 * ((uint)uVar10 | uVar8);
          break;
        case 0x13:
          uVar17 = 0;
          uVar12 = 0;
          pbVar19 = pbVar9;
          do {
            if (pbVar19 == pbVar1) {
              fprintf((FILE *)srand,"libunwind: %s - %s\n","getSLEB128",
                      "truncated sleb128 expression");
              fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar19;
            pbVar9 = pbVar9 + 1;
            uVar10 = uVar17 & 0x3f;
            uVar17 = uVar17 + 7;
            uVar12 = ((ulong)bVar2 & 0x7f) << uVar10 | uVar12;
            pbVar19 = pbVar19 + 1;
          } while ((char)bVar2 < '\0');
          apbStack_6a0[0xc0] = pbVar9;
          uVar8 = (uint)(-1L << (uVar17 & 0x3f));
          if (((int)uVar17 - 7U < 0x39 & bVar2 >> 6) == 0) {
            uVar8 = 0;
          }
          param_6[1] = *(int *)((long)param_3 + 0x2c) * ((uint)uVar12 | uVar8);
          break;
        case 0x14:
          uVar17 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          if (0x5f < uVar17) {
            fprintf((FILE *)srand,
                    "libunwind: malformed DW_CFA_val_offset DWARF unwind, reg (%lu) out of range\n\n"
                    ,uVar17);
            return 0;
          }
          lVar7 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          puVar11 = param_6 + uVar17 * 4;
          iVar4 = *(int *)((long)param_3 + 0x2c);
          if (*(char *)(puVar11 + 7) == '\0') {
            pbVar19 = *(byte **)(param_6 + uVar17 * 4 + 6);
            apbStack_6a0[uVar17 * 2 + 1] = *(byte **)(param_6 + uVar17 * 4 + 8);
            apbStack_6a0[uVar17 * 2] = pbVar19;
            *(char *)(puVar11 + 7) = '\x01';
          }
          lVar7 = lVar7 * iVar4;
          uVar6 = 3;
          goto LAB_013a2a08;
        case 0x15:
          uVar17 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          if (0x5f < uVar17) {
            __ptr = "libunwind: malformed DW_CFA_val_offset_sf DWARF unwind, reg too big\n";
            __size = 0x44;
            goto LAB_013a2bb8;
          }
          uVar12 = 0;
          uVar10 = 0;
          pbVar19 = apbStack_6a0[0xc0];
          pbVar9 = apbStack_6a0[0xc0];
          do {
            if (pbVar9 == pbVar1) {
              fprintf((FILE *)srand,"libunwind: %s - %s\n","getSLEB128",
                      "truncated sleb128 expression");
              fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar2 = *pbVar9;
            pbVar19 = pbVar19 + 1;
            uVar13 = uVar12 & 0x3f;
            uVar12 = uVar12 + 7;
            uVar10 = ((ulong)bVar2 & 0x7f) << uVar13 | uVar10;
            pbVar9 = pbVar9 + 1;
          } while ((char)bVar2 < '\0');
          puVar11 = param_6 + uVar17 * 4;
          uVar13 = -1L << (uVar12 & 0x3f);
          if (((int)uVar12 - 7U < 0x39 & bVar2 >> 6) == 0) {
            uVar13 = 0;
          }
          iVar4 = *(int *)((long)param_3 + 0x2c);
          apbStack_6a0[0xc0] = pbVar19;
          if (*(char *)(puVar11 + 7) == '\0') {
            pbVar19 = *(byte **)(param_6 + uVar17 * 4 + 6);
            apbStack_6a0[uVar17 * 2 + 1] = *(byte **)(param_6 + uVar17 * 4 + 8);
            apbStack_6a0[uVar17 * 2] = pbVar19;
            *(char *)(puVar11 + 7) = '\x01';
          }
          uVar10 = uVar10 | uVar13;
          uVar6 = 3;
LAB_013a284c:
          puVar11[6] = uVar6;
          *(ulong *)(puVar11 + 8) = uVar10 * (long)iVar4;
          break;
        case 0x16:
          uVar17 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          if (0x5f < uVar17) {
            __ptr = "libunwind: malformed DW_CFA_val_expression DWARF unwind, reg too big\n";
            __size = 0x45;
            goto LAB_013a2bb8;
          }
          puVar11 = param_6 + uVar17 * 4;
          if (*(char *)(puVar11 + 7) == '\0') {
            pbVar19 = *(byte **)(param_6 + uVar17 * 4 + 6);
            apbStack_6a0[uVar17 * 2 + 1] = *(byte **)(param_6 + uVar17 * 4 + 8);
            apbStack_6a0[uVar17 * 2] = pbVar19;
            *(char *)(puVar11 + 7) = '\x01';
          }
          uVar6 = 6;
LAB_013a28a8:
          puVar11[6] = uVar6;
          *(byte **)(puVar11 + 8) = apbStack_6a0[0xc0];
LAB_013a28b4:
          lVar7 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          apbStack_6a0[0xc0] = apbStack_6a0[0xc0] + lVar7;
          break;
        default:
          uVar17 = (ulong)bVar2 & 0x3f;
          bVar2 = bVar2 & 0xc0;
          if (bVar2 == 0x40) {
            uVar15 = uVar15 + (uint)((int)param_3[5] * (int)uVar17);
          }
          else {
            if (bVar2 == 0xc0) {
              cVar3 = *(char *)(param_6 + uVar17 * 4 + 7);
              goto joined_r0x013a2a2c;
            }
            if (bVar2 != 0x80) {
              return 0;
            }
            local_6e4 = param_5;
            lVar7 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
            iVar4 = *(int *)((long)param_3 + 0x2c);
            if (*(char *)(param_6 + uVar17 * 4 + 7) == '\0') {
              pbVar19 = *(byte **)(param_6 + uVar17 * 4 + 6);
              apbStack_6a0[uVar17 * 2 + 1] = *(byte **)(param_6 + uVar17 * 4 + 8);
              apbStack_6a0[uVar17 * 2] = pbVar19;
              *(char *)(param_6 + uVar17 * 4 + 7) = '\x01';
            }
            param_6[uVar17 * 4 + 6] = 2;
            *(long *)(param_6 + uVar17 * 4 + 8) = lVar7 * iVar4;
            param_5 = local_6e4;
          }
          break;
        case 0x2d:
          if (param_5 == 4) {
            if (*(char *)(param_6 + 0x8f) == '\0') {
              pbVar19 = (byte *)*puStack_6d8;
              local_6e0[1] = (byte *)puStack_6d8[1];
              *local_6e0 = pbVar19;
              *(undefined1 *)(param_6 + 0x8f) = 1;
            }
            *(ulong *)(param_6 + 0x90) = *(ulong *)(param_6 + 0x90) ^ 1;
          }
          break;
        case 0x2e:
          uVar6 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          param_6[4] = uVar6;
          break;
        case 0x2f:
          uVar17 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          if (0x5f < uVar17) {
            __ptr = 
            "libunwind: malformed DW_CFA_GNU_negative_offset_extended DWARF unwind, reg too big\n";
            __size = 0x53;
            goto LAB_013a2bb8;
          }
          lVar7 = FUN_013a32d0(apbStack_6a0 + 0xc0,pbVar1);
          puVar11 = param_6 + uVar17 * 4;
          iVar4 = *(int *)((long)param_3 + 0x2c);
          if (*(char *)(puVar11 + 7) == '\0') {
            pbVar19 = *(byte **)(param_6 + uVar17 * 4 + 6);
            apbStack_6a0[uVar17 * 2 + 1] = *(byte **)(param_6 + uVar17 * 4 + 8);
            apbStack_6a0[uVar17 * 2] = pbVar19;
            *(char *)(puVar11 + 7) = '\x01';
          }
          lVar7 = -(lVar7 * iVar4);
LAB_013a2a04:
          uVar6 = 2;
LAB_013a2a08:
          puVar11[6] = uVar6;
          *(long *)(puVar11 + 8) = lVar7;
        }
      } while ((apbStack_6a0[0xc0] < pbVar1) && (pbVar19 = apbStack_6a0[0xc0], uVar15 < uVar14));
    }
    puVar18 = puVar18 + 3;
    if (puVar18 == local_6c8) {
      return 1;
    }
  } while( true );
}

