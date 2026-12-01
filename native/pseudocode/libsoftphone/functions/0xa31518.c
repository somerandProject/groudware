// rea decompile_all
// name: FUN_00a31518
// address: 0xa31518
// body: available
// range: 0xa31518-0xa317a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00a31518(long param_1)

{
  long *plVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined *puVar11;
  undefined **ppuVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  lVar8 = FUN_00bb83b0();
  if ((lVar8 == 0) || (*(int *)(lVar8 + 0x18) == 2)) {
    lVar8 = *(long *)(param_1 + 0x308);
    plVar1 = (long *)(lVar8 + 0x10);
    local_40 = "genericSmsSendUrl";
    local_38 = 0x11;
    uVar6 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
    if (((int)uVar6 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar9 == 0)) {
      lVar9 = FUN_0122c33c();
    }
    if (*(int *)(*(long *)(lVar9 + 8) + -4) == 0) {
      local_38 = 0x14;
      local_40 = "acrobitsMessagingUrl";
      uVar6 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
      if (((int)uVar6 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar9 == 0)) {
        lVar9 = FUN_0122c33c();
      }
      if (*(int *)(*(long *)(lVar9 + 8) + -4) == 0) {
        FUN_0121c350(auStack_50,lVar8 + 0xa8,0,0x7fffffff);
                    /* try { // try from 00a31600 to 00a31607 has its CatchHandler @ 00a317a8 */
        uVar10 = FUN_00b68858(auStack_50);
        FUN_0121c4d4(auStack_50);
        if ((uVar10 & 1) == 0) {
          uVar6 = *(uint *)(lVar8 + 0xb0);
          pbVar14 = *(byte **)(lVar8 + 0xa8);
          if (0xb < (int)uVar6) {
            pbVar15 = (byte *)&DAT_002bc31a;
            if (pbVar14 != (byte *)0x0) {
              pbVar15 = pbVar14;
            }
            lVar9 = 0xb;
            do {
              if (lVar9 == -1) {
                ppuVar12 = &PTR_LOOP_0141b118;
                goto LAB_00a31790;
              }
              bVar4 = pbVar15[lVar9 + (ulong)(uVar6 - 0xc)];
              bVar5 = "pennytel.com"[lVar9];
              lVar9 = lVar9 + -1;
              uVar13 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar13 = (uint)bVar4;
              }
              uVar16 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar16 = (uint)bVar5;
              }
            } while (uVar13 == uVar16);
          }
          pbVar15 = (byte *)&DAT_002bc31a;
          if (pbVar14 != (byte *)0x0) {
            pbVar15 = pbVar14;
          }
          uVar13 = uVar6;
          if (7 < (int)uVar6) {
            uVar13 = 8;
          }
          uVar10 = (ulong)uVar13;
          if (uVar13 == 0) {
LAB_00a31718:
            pcVar2 = &DAT_002cdcd4;
            if (7 < (int)uVar6) {
              pcVar2 = "\x01";
            }
            pcVar3 = "";
            if (uVar6 != 8) {
              pcVar3 = pcVar2;
            }
            if (*pcVar3 == '\0') {
              ppuVar12 = &PTR_LOOP_0141b130;
              goto LAB_00a31790;
            }
          }
          else {
            pbVar14 = (byte *)"sipme.me";
            do {
              uVar10 = uVar10 - 1;
              bVar4 = *pbVar15;
              bVar5 = *pbVar14;
              uVar13 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar13 = (uint)bVar4;
              }
              uVar16 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar16 = (uint)bVar5;
              }
              pcVar2 = &DAT_002cdcd4;
              if (uVar16 <= uVar13) {
                pcVar2 = "\x01";
              }
              pcVar3 = "";
              if (uVar13 != uVar16) {
                pcVar3 = pcVar2;
              }
            } while ((*pcVar3 == '\0') &&
                    (pbVar15 = pbVar15 + 1, pbVar14 = pbVar14 + 1, uVar10 != 0));
            if (*pcVar3 == '\0') goto LAB_00a31718;
          }
          iVar7 = *(int *)(param_1 + 0x318);
          if ((iVar7 == DAT_0145ac18) &&
             ((iVar7 == 0 ||
              (iVar7 = memcmp(*(void **)(param_1 + 0x310),DAT_0145ac10,(long)iVar7), iVar7 == 0))))
          {
            puVar11 = (undefined *)0x0;
            if (*(char *)(lVar8 + 0x810) != '\0') {
              puVar11 = PTR_LOOP_0141b120;
            }
            return puVar11;
          }
          goto LAB_00a31758;
        }
        ppuVar12 = &PTR_LOOP_0141b110;
      }
      else {
        ppuVar12 = &PTR_LOOP_0141b100;
      }
    }
    else {
      ppuVar12 = &PTR_LOOP_0141b0e0;
    }
LAB_00a31790:
    puVar11 = *ppuVar12;
  }
  else {
LAB_00a31758:
    puVar11 = (undefined *)0x0;
  }
  return puVar11;
}

