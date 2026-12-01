// rea decompile_all
// name: FUN_001eed60
// address: 0x1eed60
// body: available
// range: 0x1eed60-0x1ef30f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eed60(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  undefined8 *puVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  int *piVar14;
  byte bVar15;
  undefined8 *puVar16;
  bool bVar17;
  int iVar18;
  undefined8 uVar19;
  
  iVar18 = 0;
LAB_001eedac:
  do {
    while (param_1 == (undefined8 *)0x0) {
      if (DAT_004ac1b8 != '\0') {
        return;
      }
LAB_001eedfc:
      if (DAT_004ab980 != (undefined8 *)0x0) {
        puVar16 = &DAT_004ab980;
        puVar9 = DAT_004ab980;
        do {
          lVar10 = puVar9[0xb];
          if (lVar10 == 0) {
            iVar6 = (DAT_004ab988 - DAT_004ac1bc) + 1;
            iVar7 = *(int *)((long)puVar9 + 0x2c);
joined_r0x001eee90:
            if (param_1 != (undefined8 *)0x0) goto LAB_001eee40;
LAB_001eee94:
            bVar17 = true;
            if (*(char *)(puVar9 + 6) != '\0') goto LAB_001eee64;
LAB_001eeea0:
            bVar5 = true;
            if (iVar7 <= iVar6) {
LAB_001eeeac:
              if ((!(bool)(bVar17 ^ 1)) && (bVar5)) {
                iVar6 = *(int *)(puVar9 + 0xf);
                if (*(int *)(puVar9 + 4) <= iVar6) {
                  *(undefined4 *)(puVar9 + 0xf) = 0;
                  *(int *)(puVar9 + 0xe) = *(int *)(puVar9 + 0xe) + 1;
joined_r0x001ef154:
                  if (lVar10 == 0) {
                    DAT_004ac1bc = DAT_004ac1bc + iVar7;
                    cVar4 = *(char *)(puVar9 + 6);
                  }
                  else {
                    *(int *)(lVar10 + 0x60) = *(int *)(lVar10 + 0x60) + iVar7;
                    cVar4 = *(char *)(puVar9 + 6);
                  }
                  if (cVar4 != '\0') {
                    *puVar16 = puVar9[8];
                    FUN_001ef310(&DAT_004ab970);
                    iVar6 = 0;
                    iVar18 = 1;
                    goto LAB_001eef60;
                  }
                  iVar18 = *(int *)((long)puVar9 + 0x24);
                  iVar6 = *(int *)(puVar9 + 5);
                  uVar2 = *puVar9;
                  uVar3 = puVar9[1];
                  lVar10 = puVar9[7];
                  uVar19 = puVar9[0xd];
                  *(int *)((long)puVar9 + 0x24) = iVar18 + 1;
                  *(int *)(puVar9 + 5) = iVar6 + -1;
                  if (iVar6 + -1 == 0) {
                    *puVar16 = puVar9[8];
                    FUN_001ef310(&DAT_004ab970);
                  }
                  else {
                    FUN_001ef310(&DAT_004ab970);
                  }
                  if (lVar10 != 0) {
                    iVar7 = FUN_001efb3c(uVar19,lVar10,iVar18,uVar3);
                    FUN_001ee948(&DAT_004ab970);
                    if (iVar7 == 0) goto LAB_001ef25c;
                    goto LAB_001ef1c4;
                  }
                  iVar7 = FUN_001efb20(uVar19,uVar2,iVar18,1,uVar3,puVar9);
                  FUN_001ee948(&DAT_004ab970);
                  if (iVar7 != 0) goto LAB_001ef1c4;
                  goto LAB_001ef25c;
                }
                while (puVar1 = (undefined8 *)(puVar9[3] + (long)iVar6 * 0x10),
                      iVar6 = FUN_001ef938(*puVar1,*(undefined4 *)(puVar1 + 1)), iVar6 != 0) {
                  iVar6 = *(int *)(puVar9 + 0xf) + 1;
                  *(int *)(puVar9 + 0xf) = iVar6;
                  if (*(int *)(puVar9 + 4) <= iVar6) {
                    lVar10 = puVar9[0xb];
                    iVar7 = *(int *)((long)puVar9 + 0x2c);
                    *(undefined4 *)(puVar9 + 0xf) = 0;
                    *(int *)(puVar9 + 0xe) = *(int *)(puVar9 + 0xe) + 1;
                    goto joined_r0x001ef154;
                  }
                }
              }
            }
          }
          else {
            if (*(int *)(lVar10 + 0x70) == 0) {
              iVar6 = *(int *)(lVar10 + 0x2c) - *(int *)(lVar10 + 0x60);
              iVar7 = *(int *)((long)puVar9 + 0x2c);
              goto joined_r0x001eee90;
            }
            iVar6 = *(int *)(lVar10 + 0x2c) * *(int *)(lVar10 + 0x70) - *(int *)(lVar10 + 0x60);
            iVar7 = *(int *)((long)puVar9 + 0x2c);
            if (param_1 == (undefined8 *)0x0) goto LAB_001eee94;
LAB_001eee40:
            bVar17 = puVar9[9] == param_1[9] || iVar7 == 0;
            if (*(char *)(puVar9 + 6) == '\0') goto LAB_001eeea0;
LAB_001eee64:
            bVar5 = *(int *)(puVar9 + 0xe) == 0;
            if (iVar7 <= iVar6) goto LAB_001eeeac;
          }
          puVar16 = puVar9 + 8;
          puVar9 = (undefined8 *)*puVar16;
        } while (puVar9 != (undefined8 *)0x0);
      }
      if (param_1 == (undefined8 *)0x0) {
        DAT_004ab9b0 = DAT_004ab9b0 + 1;
        if (DAT_004ab990 < DAT_004ab98c) {
          DAT_004ab98c = DAT_004ab98c + -1;
          FUN_001ef9b4(&DAT_004ab9a0,&DAT_004ab970);
          DAT_004ab98c = DAT_004ab98c + 1;
        }
        else {
          if (iVar18 < 0) {
            FUN_001ef310(&DAT_004ab970);
            FUN_001ee860();
            FUN_001ee948(&DAT_004ab970);
          }
          else {
            FUN_001ef9b4(&DAT_004ab998,&DAT_004ab970);
          }
          iVar18 = iVar18 + 1;
        }
        DAT_004ab9b0 = DAT_004ab9b0 + -1;
      }
      else if (iVar18 < 0) {
        FUN_001ef310(&DAT_004ab970);
        FUN_001ee860();
        FUN_001ee948(&DAT_004ab970);
        iVar18 = iVar18 + 1;
      }
      else {
        DAT_004ab9b4 = DAT_004ab9b4 + 1;
        *(undefined1 *)((long)param_1 + 0x7c) = 1;
        FUN_001ef9b4(&DAT_004ab9a8,&DAT_004ab970);
        *(undefined1 *)((long)param_1 + 0x7c) = 0;
        DAT_004ab9b4 = DAT_004ab9b4 + -1;
        iVar18 = iVar18 + 1;
      }
    }
    if (*(int *)(param_1 + 5) == 0 && *(int *)(param_1 + 0xe) == 0) {
      return;
    }
    if (*(int *)((long)param_1 + 0x74) != 0) {
      if (*(int *)(param_1 + 0xe) != 0) goto LAB_001eedfc;
      puVar16 = DAT_004ab980;
      if (DAT_004ab980 == param_1) {
        puVar9 = &DAT_004ab980;
      }
      else {
        do {
          puVar9 = puVar16;
          puVar16 = (undefined8 *)puVar9[8];
        } while (puVar16 != param_1);
        puVar9 = puVar9 + 8;
      }
      *(undefined4 *)(param_1 + 5) = 0;
      *puVar9 = param_1[8];
      goto LAB_001eedac;
    }
    if ((param_1[0xb] == 0) || (iVar6 = *(int *)(param_1[0xb] + 0x74), iVar6 == 0))
    goto LAB_001eedfc;
    *(int *)((long)param_1 + 0x74) = iVar6;
    FUN_001ef8f4(&DAT_004ab9a8);
  } while( true );
LAB_001eef60:
  do {
    iVar7 = *(int *)(puVar9 + 5);
    if (iVar18 < iVar7 - iVar6) {
      iVar11 = *(int *)(puVar9 + 0xf);
      iVar13 = *(int *)(puVar9 + 4);
      do {
        if (iVar11 < iVar13) {
          do {
            puVar16 = (undefined8 *)(puVar9[3] + (long)iVar11 * 0x10);
            iVar7 = FUN_001ef938(*puVar16,*(undefined4 *)(puVar16 + 1));
            if (iVar7 == 0) goto LAB_001eefd4;
            iVar13 = *(int *)(puVar9 + 4);
            iVar11 = *(int *)(puVar9 + 0xf) + 1;
            *(int *)(puVar9 + 0xf) = iVar11;
          } while (iVar11 < iVar13);
          iVar7 = *(int *)(puVar9 + 5);
        }
        iVar11 = 0;
        iVar18 = iVar18 + 1;
        *(undefined4 *)(puVar9 + 0xf) = 0;
      } while (iVar18 < iVar7 - iVar6);
    }
    else {
LAB_001eefd4:
      if (iVar18 == 0) {
        iVar7 = 0;
        bVar17 = true;
        goto LAB_001ef078;
      }
    }
    iVar7 = FUN_001efb20(puVar9[0xd],*puVar9,*(int *)((long)puVar9 + 0x24) + iVar6,iVar18,puVar9[1],
                         puVar9);
    iVar6 = iVar18 + iVar6;
    iVar18 = 0;
  } while (iVar7 == 0);
  bVar17 = false;
LAB_001ef078:
  FUN_001ee948(&DAT_004ab970);
  iVar18 = *(int *)(puVar9 + 5);
  *(int *)((long)puVar9 + 0x24) = *(int *)((long)puVar9 + 0x24) + iVar6;
  *(int *)(puVar9 + 5) = iVar18 - iVar6;
  if (bVar17) {
    if (iVar18 - iVar6 < 1) {
LAB_001ef25c:
      bVar8 = 0;
    }
    else {
      bVar8 = 0;
      puVar16 = puVar9;
      puVar9[8] = DAT_004ab980;
      DAT_004ab980 = puVar16;
    }
  }
  else {
    *(undefined4 *)(puVar9 + 5) = 0;
LAB_001ef1c4:
    uVar12 = (ulong)*(uint *)(puVar9 + 10);
    bVar8 = 0;
    *(int *)((long)puVar9 + 0x74) = iVar7;
    if (0 < (int)*(uint *)(puVar9 + 10)) {
      piVar14 = (int *)(puVar9[9] + 0x74);
      do {
        if (*piVar14 == 0) {
          iVar18 = *(int *)(puVar9 + 0xe);
          *piVar14 = iVar7;
          if (iVar18 == 0) {
            bVar15 = *(byte *)(piVar14 + 2);
          }
          else {
            bVar15 = 0;
          }
          bVar8 = bVar15 | bVar8 & 1;
        }
        uVar12 = uVar12 - 1;
        piVar14 = piVar14 + 0x20;
      } while (uVar12 != 0);
    }
  }
  lVar10 = puVar9[0xb];
  if (lVar10 == 0) {
    DAT_004ac1bc = DAT_004ac1bc - *(int *)((long)puVar9 + 0x2c);
    iVar6 = *(int *)(puVar9 + 0xe) + -1;
    *(int *)(puVar9 + 0xe) = iVar6;
  }
  else {
    *(int *)(lVar10 + 0x60) = *(int *)(lVar10 + 0x60) - *(int *)((long)puVar9 + 0x2c);
    iVar6 = *(int *)(puVar9 + 0xe) + -1;
    *(int *)(puVar9 + 0xe) = iVar6;
  }
  if (((bVar8 & 1) != 0) ||
     ((iVar18 = 0, iVar6 == 0 &&
      (((*(int *)(puVar9 + 5) == 0 || (iVar18 = 0, *(int *)((long)puVar9 + 0x74) != 0)) &&
       (iVar18 = 0, *(char *)((long)puVar9 + 0x7c) != '\0')))))) {
    FUN_001ef8f4(&DAT_004ab9a8);
    iVar18 = 0;
  }
  goto LAB_001eedac;
}

