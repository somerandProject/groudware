// rea decompile_all
// name: FUN_009fd810
// address: 0x9fd810
// body: available
// range: 0x9fd810-0x9fdcd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009fd810(long param_1,long param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  char *pcVar14;
  undefined8 *puVar15;
  size_t sVar16;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  int local_68;
  
  if (((DAT_0145ab88 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0145ab88), iVar4 != 0)) {
    DAT_0145ab38 = "lastExtProvDate";
    DAT_0145ab40 = 0xf;
    DAT_0145ab50 = 0xe;
    DAT_0145ab48 = "lastExtProvMod";
    DAT_0145ab58 = "lm_lastRegReport";
    DAT_0145ab60 = 0x10;
    DAT_0145ab68 = "broadsoft.lastRefresh";
    DAT_0145ab70 = 0x15;
    DAT_0145ab80 = 0x14;
    DAT_0145ab78 = "sipRegistrationState";
    __cxa_guard_release(&DAT_0145ab88);
  }
  local_80 = "disabled";
  local_78 = 8;
  lVar7 = FUN_008f6710(param_1 + 0x20,&local_80);
  local_90 = "disabled";
  local_88 = 8;
  lVar8 = FUN_008f6710(param_2 + 0x20,&local_90);
  puVar11 = *(undefined4 **)(lVar7 + 8);
  puVar12 = *(undefined4 **)(lVar8 + 8);
  iVar4 = puVar11[-1];
  puVar2 = &DAT_002bc31a;
  if (puVar11 != (undefined4 *)0x0) {
    puVar2 = puVar11;
  }
  puVar11 = &DAT_002bc31a;
  if (puVar12 != (undefined4 *)0x0) {
    puVar11 = puVar12;
  }
  if ((iVar4 == puVar12[-1]) &&
     ((iVar4 == 0 || (iVar4 = memcmp(puVar2,puVar11,(long)iVar4), iVar4 == 0)))) {
    iVar4 = *(int *)(param_1 + 0x18);
    plVar1 = (long *)(param_1 + 0x10);
    if (0 < iVar4) {
      lVar7 = 0;
      pcVar14 = DAT_0145ab78;
      iVar13 = DAT_0145ab80;
      do {
        puVar15 = *(undefined8 **)(*plVar1 + lVar7 * 8);
        puVar11 = (undefined4 *)*puVar15;
        iVar3 = puVar11[-1];
        puVar2 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          puVar2 = puVar11;
        }
        sVar16 = (size_t)iVar3;
        if (iVar13 == iVar3) {
          if ((iVar3 != 0) && (iVar5 = memcmp(pcVar14,puVar2,sVar16), iVar5 != 0)) {
            if (DAT_0145ab70 == iVar3) {
LAB_009fd970:
              iVar5 = memcmp(DAT_0145ab68,puVar2,sVar16);
              if (iVar5 == 0) goto LAB_009fd8f8;
            }
LAB_009fd988:
            if (DAT_0145ab60 == iVar3) {
              if ((iVar3 != 0) && (iVar5 = memcmp(DAT_0145ab58,puVar2,sVar16), iVar5 != 0)) {
                if (DAT_0145ab50 == iVar3) {
LAB_009fd9e4:
                  iVar5 = memcmp(DAT_0145ab48,puVar2,sVar16);
                  if (iVar5 == 0) goto LAB_009fd8f8;
                }
LAB_009fd9fc:
                if ((DAT_0145ab40 != iVar3) ||
                   ((iVar3 != 0 && (iVar5 = memcmp(DAT_0145ab38,puVar2,sVar16), iVar5 != 0)))) {
                  local_70 = puVar2;
                  local_68 = iVar3;
                  uVar6 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_70,0xffffffff);
                  if (((int)uVar6 < 0) ||
                     (lVar8 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar6 * 8), lVar8 == 0))
                  {
                    lVar8 = FUN_0122c33c();
                  }
                  uVar10 = FUN_009fdcd8(puVar15,lVar8);
                  if ((uVar10 & 1) == 0) goto LAB_009fd8bc;
                  iVar4 = *(int *)(param_1 + 0x18);
                  pcVar14 = DAT_0145ab78;
                  iVar13 = DAT_0145ab80;
                }
              }
            }
            else {
              if (DAT_0145ab50 != iVar3) goto LAB_009fd9fc;
              if (iVar3 != 0) goto LAB_009fd9e4;
            }
          }
        }
        else {
          if (DAT_0145ab70 != iVar3) goto LAB_009fd988;
          if (iVar3 != 0) goto LAB_009fd970;
        }
LAB_009fd8f8:
        lVar7 = lVar7 + 1;
      } while (lVar7 < iVar4);
    }
    iVar4 = *(int *)(param_2 + 0x18);
    if (0 < iVar4) {
      lVar7 = 0;
      pcVar14 = DAT_0145ab78;
      iVar13 = DAT_0145ab80;
      do {
        puVar11 = (undefined4 *)**(undefined8 **)(*(long *)(param_2 + 0x10) + lVar7 * 8);
        iVar3 = puVar11[-1];
        puVar2 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          puVar2 = puVar11;
        }
        sVar16 = (size_t)iVar3;
        if (iVar13 == iVar3) {
          if ((iVar3 != 0) && (iVar5 = memcmp(pcVar14,puVar2,sVar16), iVar5 != 0)) {
            if (DAT_0145ab70 == iVar3) {
LAB_009fdb3c:
              iVar5 = memcmp(DAT_0145ab68,puVar2,sVar16);
              if (iVar5 == 0) goto LAB_009fdac4;
            }
LAB_009fdb54:
            if (DAT_0145ab60 == iVar3) {
              if ((iVar3 != 0) && (iVar5 = memcmp(DAT_0145ab58,puVar2,sVar16), iVar5 != 0)) {
                if (DAT_0145ab50 == iVar3) {
LAB_009fdbb0:
                  iVar5 = memcmp(DAT_0145ab48,puVar2,sVar16);
                  if (iVar5 == 0) goto LAB_009fdac4;
                }
LAB_009fdbc8:
                if ((DAT_0145ab40 != iVar3) ||
                   ((iVar3 != 0 && (iVar5 = memcmp(DAT_0145ab38,puVar2,sVar16), iVar5 != 0)))) {
                  local_70 = puVar2;
                  local_68 = iVar3;
                  uVar6 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
                  if (((int)uVar6 < 0) || (*(long *)(*plVar1 + (ulong)uVar6 * 8) == 0))
                  goto LAB_009fd8bc;
                  iVar4 = *(int *)(param_2 + 0x18);
                  pcVar14 = DAT_0145ab78;
                  iVar13 = DAT_0145ab80;
                }
              }
            }
            else {
              if (DAT_0145ab50 != iVar3) goto LAB_009fdbc8;
              if (iVar3 != 0) goto LAB_009fdbb0;
            }
          }
        }
        else {
          if (DAT_0145ab70 != iVar3) goto LAB_009fdb54;
          if (iVar3 != 0) goto LAB_009fdb3c;
        }
LAB_009fdac4:
        lVar7 = lVar7 + 1;
      } while (lVar7 < iVar4);
    }
    uVar9 = 1;
  }
  else {
LAB_009fd8bc:
    uVar9 = 0;
  }
  return uVar9;
}

