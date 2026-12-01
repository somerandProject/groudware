// rea decompile_all
// name: FUN_00fe71a4
// address: 0xfe71a4
// body: available
// range: 0xfe71a4-0xfe752f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fe71a4(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  char *pcVar13;
  char cVar14;
  char *pcVar15;
  undefined4 uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 local_38;
  undefined4 local_14;
  
  lVar17 = *param_1;
  lVar5 = param_1[2];
  lVar9 = (long)(int)lVar5;
  lVar10 = *(long *)(lVar17 + 0x20);
  cVar14 = *(char *)(lVar17 + 0x51);
  lVar11 = *(long *)(lVar10 + lVar9 * 0x20 + 0x18);
  *(ushort *)(lVar11 + 0x72) = *(ushort *)(lVar11 + 0x72) & 0xfffb;
  if (cVar14 != '\0') {
    *(undefined4 *)((long)param_1 + 0x14) = 7;
    return 1;
  }
  if (param_3 == (undefined8 *)0x0) {
    return 0;
  }
  lVar11 = param_3[1];
  if (lVar11 == 0) {
    if ((*(byte *)(lVar17 + 0x2e) & 1) == 0) {
      lVar5 = param_1[1];
      puVar8 = &DAT_0028d7c3;
      if ((undefined *)*param_3 != (undefined *)0x0) {
        puVar8 = (undefined *)*param_3;
      }
      goto LAB_00fe7480;
    }
  }
  else {
    pbVar12 = (byte *)param_3[2];
    if (pbVar12 == (byte *)0x0) {
      puVar7 = (undefined *)*param_3;
      if (puVar7 != (undefined *)0x0) goto LAB_00fe7424;
      puVar8 = &DAT_0028d7c3;
    }
    else {
      bVar2 = *pbVar12;
      if (bVar2 == 0) {
        cVar14 = '\0';
        pcVar13 = "create ";
      }
      else {
        if ((bVar2 & 0xdf) == 0x43) {
          bVar3 = pbVar12[1];
          if (bVar3 == 0) {
            pcVar13 = "reate ";
            cVar14 = '\0';
            goto LAB_00fe739c;
          }
          if ((bVar3 & 0xdf) == 0x52) {
            bVar3 = pbVar12[2];
            if (bVar3 == 0) {
              pcVar13 = "eate ";
              cVar14 = '\0';
              goto LAB_00fe739c;
            }
            if ((bVar3 & 0xdf) == 0x45) {
              bVar3 = pbVar12[3];
              if (bVar3 == 0) {
                pcVar13 = "ate ";
                cVar14 = '\0';
                goto LAB_00fe739c;
              }
              if ((bVar3 & 0xdf) == 0x41) {
                bVar3 = pbVar12[4];
                if (bVar3 == 0) {
                  pcVar13 = "te ";
                  cVar14 = '\0';
                  goto LAB_00fe739c;
                }
                if ((bVar3 & 0xdf) == 0x54) {
                  bVar3 = pbVar12[5];
                  if (bVar3 == 0) {
                    pcVar13 = "e ";
                    cVar14 = '\0';
                    goto LAB_00fe739c;
                  }
                  if ((bVar3 & 0xdf) == 0x45) {
                    bVar3 = pbVar12[6];
                    if (bVar3 == 0) {
                      cVar14 = '\0';
                      pcVar13 = " ";
                      goto LAB_00fe739c;
                    }
                    if (bVar3 == 0x20) goto LAB_00fe73ac;
                    pcVar15 = &DAT_002fed8a + bVar3;
                    pcVar13 = " ";
                  }
                  else {
                    pcVar15 = &DAT_002fed8a + bVar3;
                    pcVar13 = "e ";
                  }
                }
                else {
                  pcVar15 = &DAT_002fed8a + bVar3;
                  pcVar13 = "te ";
                }
              }
              else {
                pcVar15 = &DAT_002fed8a + bVar3;
                pcVar13 = "ate ";
              }
            }
            else {
              pcVar15 = &DAT_002fed8a + bVar3;
              pcVar13 = "eate ";
            }
          }
          else {
            pcVar15 = &DAT_002fed8a + bVar3;
            pcVar13 = "reate ";
          }
        }
        else {
          pcVar15 = &DAT_002fed8a + bVar2;
          pcVar13 = "create ";
        }
        cVar14 = *pcVar15;
      }
LAB_00fe739c:
      if (cVar14 == (&DAT_002fed8a)[(byte)*pcVar13]) {
LAB_00fe73ac:
        *(char *)(lVar17 + 0xa0) = (char)lVar5;
        local_14 = 0;
        FUN_00ff06d4(lVar11,&local_14);
        uVar6 = param_3[2];
        *(undefined4 *)(lVar17 + 0x9c) = local_14;
        *(undefined1 *)(lVar17 + 0xa2) = 0;
        FUN_00fbf550(lVar17,uVar6,0xffffffff,0,0,&local_38,0);
        uVar1 = *(uint *)(lVar17 + 0x44);
        *(undefined1 *)(lVar17 + 0xa0) = 0;
        if (((uVar1 != 0) && (*(char *)(lVar17 + 0xa2) == '\0')) &&
           (*(uint *)((long)param_1 + 0x14) = uVar1, uVar1 != 9)) {
          if (uVar1 == 7) {
            *(undefined1 *)(lVar17 + 0x51) = 1;
          }
          else if ((uVar1 & 0xff) != 6) {
            uVar18 = *param_3;
            uVar6 = FUN_00fbe960(lVar17);
            FUN_00ff0514(param_1,uVar18,uVar6);
          }
        }
        FUN_00fb7518(local_38);
        return 0;
      }
      puVar7 = (undefined *)*param_3;
      puVar8 = &DAT_0028d7c3;
      if ((puVar7 != (undefined *)0x0) && (puVar8 = puVar7, bVar2 == 0)) {
LAB_00fe7424:
        lVar5 = FUN_00ff05d0(lVar17,puVar7,*(undefined8 *)(lVar10 + lVar9 * 0x20));
        if (lVar5 == 0) {
          return 0;
        }
        iVar4 = FUN_00ff06d4(param_3[1],lVar5 + 0x50);
        if (iVar4 == 0) {
          FUN_00ff0514(param_1,*param_3,"invalid rootpage");
          return 0;
        }
        return 0;
      }
    }
    if ((*(byte *)(lVar17 + 0x2e) & 1) == 0) {
      lVar5 = param_1[1];
LAB_00fe7480:
      FUN_00fdb174(lVar5,lVar17,"malformed database schema (%s)",puVar8);
      if (*(char *)(lVar17 + 0x51) != '\0') {
        uVar16 = 7;
        goto LAB_00fe74b8;
      }
    }
  }
  uVar16 = 0xb;
  FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0x19c92,
               "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
LAB_00fe74b8:
  *(undefined4 *)((long)param_1 + 0x14) = uVar16;
  return 0;
}

