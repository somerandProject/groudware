// rea decompile_all
// name: FUN_01040618
// address: 0x1040618
// body: available
// range: 0x1040618-0x10409b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01040618(long *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte bVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  byte bVar10;
  undefined8 uVar11;
  char *pcVar12;
  byte *pbVar13;
  undefined8 uVar14;
  char *pcVar15;
  undefined4 *puVar16;
  int local_64;
  
  lVar2 = *param_3;
  uVar11 = *(undefined8 *)(*param_1 + 0x28);
  if (lVar2 == 0) {
LAB_01040698:
    pcVar12 = (char *)0x0;
    lVar2 = param_3[1];
    if (lVar2 != 0) goto LAB_010406a4;
LAB_010406ec:
    pbVar13 = (byte *)0x0;
    lVar2 = param_3[2];
  }
  else {
    if ((((*(ushort *)(lVar2 + 8) ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar2 + 10) == '\x01')) {
      pcVar12 = *(char **)(lVar2 + 0x10);
      lVar2 = param_3[1];
    }
    else {
      if ((*(ushort *)(lVar2 + 8) & 1) != 0) goto LAB_01040698;
      pcVar12 = (char *)FUN_00fdc388(lVar2,1);
      lVar2 = param_3[1];
    }
    if (lVar2 == 0) goto LAB_010406ec;
LAB_010406a4:
    if ((((*(ushort *)(lVar2 + 8) ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar2 + 10) == '\x01')) {
      pbVar13 = *(byte **)(lVar2 + 0x10);
      lVar2 = param_3[2];
    }
    else {
      if ((*(ushort *)(lVar2 + 8) & 1) != 0) goto LAB_010406ec;
      pbVar13 = (byte *)FUN_00fdc388(lVar2,1);
      lVar2 = param_3[2];
    }
  }
  if (lVar2 != 0) {
    if ((((*(ushort *)(lVar2 + 8) ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar2 + 10) == '\x01')) {
      uVar14 = *(undefined8 *)(lVar2 + 0x10);
      goto joined_r0x01040730;
    }
    if ((*(ushort *)(lVar2 + 8) & 1) == 0) {
      uVar14 = FUN_00fdc388(lVar2,1);
      goto joined_r0x01040730;
    }
  }
  uVar14 = 0;
joined_r0x01040730:
  if ((pcVar12 != (char *)0x0) && (pbVar13 != (byte *)0x0)) {
    puVar16 = (undefined4 *)0x0;
    if (*pcVar12 != '\0') {
      pcVar15 = pcVar12;
LAB_0104076c:
      iVar1 = FUN_00ff3cd8(pcVar15,&local_64);
      if (local_64 != 0x69) {
        lVar2 = (long)iVar1;
        goto LAB_01040904;
      }
      do {
        pcVar15 = pcVar15 + iVar1;
        iVar1 = FUN_00ff3cd8(pcVar15,&local_64);
      } while (local_64 == 0x97);
      if (local_64 != 0x96) {
        lVar2 = (long)iVar1;
        pbVar3 = (byte *)FUN_00ff4524(uVar11,pcVar15,lVar2);
        if (pbVar3 != (byte *)0x0) {
          bVar5 = *pbVar3;
          if (bVar5 < 0x5b) {
            if ((bVar5 == 0x22) || (bVar5 == 0x27)) goto LAB_01040800;
          }
          else {
            if (bVar5 == 0x60) {
LAB_01040800:
              uVar7 = 0;
              uVar9 = 1;
              do {
                bVar10 = pbVar3[(int)uVar9];
                if (pbVar3[(int)uVar9] == bVar5) {
                  uVar9 = (long)(int)uVar9 + 1;
                  bVar10 = bVar5;
                  if (pbVar3[uVar9] != bVar5) goto code_r0x0104083c;
                }
                pbVar3[uVar7] = bVar10;
                uVar7 = uVar7 + 1;
                uVar9 = (ulong)((int)uVar9 + 1);
              } while( true );
            }
            if (bVar5 == 0x5b) {
              bVar5 = 0x5d;
              goto LAB_01040800;
            }
          }
          goto LAB_01040840;
        }
      }
    }
LAB_0104091c:
    puVar4 = &DAT_002bc31a;
    if (puVar16 != (undefined4 *)0x0) {
      puVar4 = puVar16;
    }
    uVar14 = FUN_00fbcaf4(uVar11,&DAT_002c1811,puVar4,pcVar12);
    iVar1 = FUN_00fb8048(*param_1,uVar14,0xffffffff,1,&LAB_00faeadc);
    if (iVar1 == 0x12) {
      *(undefined4 *)((long)param_1 + 0x24) = 0x12;
      *(undefined1 *)((long)param_1 + 0x29) = 1;
      FUN_00fb8048(*param_1,"string or blob too big",0xffffffff,1,0);
    }
    FUN_00faf0e0(uVar11,puVar16);
  }
  return;
code_r0x0104083c:
  pbVar3[uVar7 & 0xffffffff] = 0;
LAB_01040840:
  uVar7 = (ulong)*pbVar13;
  pbVar6 = pbVar3;
  if (*pbVar13 != 0) {
    pbVar8 = pbVar13;
    do {
      pbVar8 = pbVar8 + 1;
      if ((&DAT_002fed8a)[uVar7] != (&DAT_002fed8a)[*pbVar6]) break;
      uVar7 = (ulong)*pbVar8;
      pbVar6 = pbVar6 + 1;
    } while (*pbVar8 != 0);
  }
  puVar4 = puVar16;
  if ((&DAT_002fed8a)[uVar7] == (&DAT_002fed8a)[*pbVar6]) {
    puVar4 = &DAT_002bc31a;
    if (puVar16 != (undefined4 *)0x0) {
      puVar4 = puVar16;
    }
    puVar4 = (undefined4 *)
             FUN_00fbcaf4(uVar11,"%s%.*s\"%w\"",puVar4,(int)pcVar15 - (int)pcVar12,pcVar12,uVar14);
    FUN_00faf0e0(uVar11,puVar16);
    pcVar12 = pcVar15 + lVar2;
  }
  FUN_00faf0e0(uVar11,pbVar3);
  puVar16 = puVar4;
LAB_01040904:
  pcVar15 = pcVar15 + lVar2;
  if (*pcVar15 == '\0') goto LAB_0104091c;
  goto LAB_0104076c;
}

