// rea decompile_all
// name: FUN_01031cb8
// address: 0x1031cb8
// body: available
// range: 0x1031cb8-0x103258b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01031cb8(long *param_1,long param_2,long *param_3,long param_4)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  uint uVar11;
  short *psVar12;
  char *pcVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  char *pcVar20;
  int *local_b8;
  long local_a8;
  undefined8 local_98;
  uint local_8c;
  char *local_88;
  uint local_80;
  long local_78;
  long local_70;
  
  plVar1 = param_3;
  if (param_4 != 0) {
    plVar1 = (long *)((long)param_3 + 1);
  }
  cVar3 = *(char *)((long)plVar1 + 0x2d);
  lVar16 = param_3[(ulong)(param_4 != 0) + 6];
  if (cVar3 != '\0' && lVar16 == 0) {
    lVar17 = *param_1;
    local_78 = 0;
    local_70 = 0;
    iVar4 = FUN_01030734();
    lVar16 = local_70;
    if (iVar4 == 0) {
      if ((int)param_3[5] < 1) {
        local_98 = 0;
        local_b8 = (int *)0x0;
        local_a8 = 0;
      }
      else {
        lVar19 = 0;
        local_a8 = 0;
        local_b8 = (int *)0x0;
        local_98 = 0;
        do {
          plVar1 = param_3 + 8;
          if (local_78 != 0) {
            plVar1 = (long *)(local_78 + lVar19 * 4);
          }
          psVar12 = (short *)(param_2 + 0x3c);
          if (lVar16 != 0) {
            psVar12 = (short *)(*(long *)(lVar16 + 8) + lVar19 * 2);
          }
          pcVar20 = *(char **)(*(long *)(param_2 + 8) + (long)*psVar12 * 0x30);
          if (pcVar20 == (char *)0x0) {
            uVar11 = 0;
          }
          else {
            uVar11 = 0xffffffff;
            pcVar13 = pcVar20;
            do {
              cVar2 = *pcVar13;
              uVar11 = uVar11 + 1;
              pcVar13 = pcVar13 + 1;
            } while (cVar2 != '\0');
            uVar11 = uVar11 & 0x3fffffff;
          }
          lVar15 = *plVar1;
          pcVar13 = *(char **)(*(long *)(*param_3 + 8) + (long)(int)lVar15 * 0x30);
          if (pcVar13 == (char *)0x0) {
            local_8c = 0;
          }
          else {
            local_8c = 0xffffffff;
            pcVar14 = pcVar13;
            do {
              cVar2 = *pcVar14;
              local_8c = local_8c + 1;
              pcVar14 = pcVar14 + 1;
            } while (cVar2 != '\0');
            local_8c = local_8c & 0x3fffffff;
          }
          puVar5 = (undefined1 *)FUN_00fb9b4c(lVar17,0x4c);
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = 0x1b;
            *(undefined2 *)(puVar5 + 0x32) = 0xffff;
            *(undefined4 *)(puVar5 + 0x48) = 0x646c6f;
            *(undefined1 **)(puVar5 + 8) = puVar5 + 0x48;
            *(undefined4 *)(puVar5 + 0x28) = 1;
          }
          iVar4 = uVar11 + 0x49;
          puVar6 = (undefined1 *)FUN_00fb9b4c(lVar17,iVar4);
          if (puVar6 != (undefined1 *)0x0) {
            puVar7 = puVar6 + 0x48;
            *puVar6 = 0x1b;
            *(undefined1 **)(puVar6 + 8) = puVar7;
            *(undefined2 *)(puVar6 + 0x32) = 0xffff;
            if (uVar11 == 0) {
              uVar18 = 0;
            }
            else {
              uVar18 = (ulong)uVar11;
              memcpy(puVar7,pcVar20,uVar18);
              puVar7 = *(undefined1 **)(puVar6 + 8);
            }
            puVar7[uVar18] = 0;
            *(undefined4 *)(puVar6 + 0x28) = 1;
          }
          uVar8 = FUN_00ff97f4(param_1,0x7a,puVar5,puVar6,0);
          puVar5 = (undefined1 *)FUN_00fb9b4c(lVar17,local_8c + 0x49);
          if (puVar5 != (undefined1 *)0x0) {
            puVar6 = puVar5 + 0x48;
            *puVar5 = 0x1b;
            *(undefined1 **)(puVar5 + 8) = puVar6;
            *(undefined2 *)(puVar5 + 0x32) = 0xffff;
            if (local_8c == 0) {
              uVar18 = 0;
            }
            else {
              uVar18 = (ulong)local_8c;
              memcpy(puVar6,pcVar13,uVar18);
              puVar6 = *(undefined1 **)(puVar5 + 8);
            }
            puVar6[uVar18] = 0;
            *(undefined4 *)(puVar5 + 0x28) = 1;
          }
          uVar8 = FUN_00ff97f4(param_1,0x4f,uVar8,puVar5,0);
          local_98 = FUN_010186e4(lVar17,local_98,uVar8);
          if (param_4 != 0) {
            puVar5 = (undefined1 *)FUN_00fb9b4c(lVar17,0x4c);
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = 0x1b;
              *(undefined2 *)(puVar5 + 0x32) = 0xffff;
              *(undefined4 *)(puVar5 + 0x48) = 0x646c6f;
              *(undefined1 **)(puVar5 + 8) = puVar5 + 0x48;
              *(undefined4 *)(puVar5 + 0x28) = 1;
            }
            puVar6 = (undefined1 *)FUN_00fb9b4c(lVar17,iVar4);
            if (puVar6 != (undefined1 *)0x0) {
              puVar7 = puVar6 + 0x48;
              *puVar6 = 0x1b;
              *(undefined1 **)(puVar6 + 8) = puVar7;
              *(undefined2 *)(puVar6 + 0x32) = 0xffff;
              if (uVar11 == 0) {
                uVar18 = 0;
              }
              else {
                uVar18 = (ulong)uVar11;
                memcpy(puVar7,pcVar20,uVar18);
                puVar7 = *(undefined1 **)(puVar6 + 8);
              }
              puVar7[uVar18] = 0;
              *(undefined4 *)(puVar6 + 0x28) = 1;
            }
            uVar8 = FUN_00ff97f4(param_1,0x7a,puVar5,puVar6,0);
            puVar5 = (undefined1 *)FUN_00fb9b4c(lVar17,0x4c);
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = 0x1b;
              *(undefined2 *)(puVar5 + 0x32) = 0xffff;
              *(undefined4 *)(puVar5 + 0x48) = 0x77656e;
              *(undefined1 **)(puVar5 + 8) = puVar5 + 0x48;
              *(undefined4 *)(puVar5 + 0x28) = 1;
            }
            puVar6 = (undefined1 *)FUN_00fb9b4c(lVar17,iVar4);
            if (puVar6 != (undefined1 *)0x0) {
              puVar7 = puVar6 + 0x48;
              *puVar6 = 0x1b;
              *(undefined1 **)(puVar6 + 8) = puVar7;
              *(undefined2 *)(puVar6 + 0x32) = 0xffff;
              if (uVar11 == 0) {
                uVar18 = 0;
              }
              else {
                uVar18 = (ulong)uVar11;
                memcpy(puVar7,pcVar20,uVar18);
                puVar7 = *(undefined1 **)(puVar6 + 8);
              }
              puVar7[uVar18] = 0;
              *(undefined4 *)(puVar6 + 0x28) = 1;
            }
            uVar9 = FUN_00ff97f4(param_1,0x7a,puVar5,puVar6,0);
            uVar8 = FUN_00ff97f4(param_1,0x49,uVar8,uVar9,0);
            local_a8 = FUN_010186e4(lVar17,local_a8,uVar8);
          }
          if (cVar3 != '\x06' && (param_4 != 0 || cVar3 != '\t')) {
            if (cVar3 == '\b') {
              lVar15 = *(long *)(*(long *)(*param_3 + 8) + (long)(int)lVar15 * 0x30 + 8);
              if (lVar15 == 0) goto LAB_010321f8;
              puVar5 = (undefined1 *)FUN_01010eac(lVar17,lVar15,0,0);
            }
            else if (cVar3 == '\t') {
              puVar5 = (undefined1 *)FUN_00fb9b4c(lVar17,0x4c);
              if (puVar5 != (undefined1 *)0x0) {
                *puVar5 = 0x1b;
                *(undefined2 *)(puVar5 + 0x32) = 0xffff;
                *(undefined4 *)(puVar5 + 0x48) = 0x77656e;
                *(undefined1 **)(puVar5 + 8) = puVar5 + 0x48;
                *(undefined4 *)(puVar5 + 0x28) = 1;
              }
              puVar6 = (undefined1 *)FUN_00fb9b4c(lVar17,iVar4);
              if (puVar6 != (undefined1 *)0x0) {
                puVar7 = puVar6 + 0x48;
                *puVar6 = 0x1b;
                *(undefined1 **)(puVar6 + 8) = puVar7;
                *(undefined2 *)(puVar6 + 0x32) = 0xffff;
                if (uVar11 == 0) {
                  uVar18 = 0;
                }
                else {
                  uVar18 = (ulong)uVar11;
                  memcpy(puVar7,pcVar20,uVar18);
                  puVar7 = *(undefined1 **)(puVar6 + 8);
                }
                puVar7[uVar18] = 0;
                *(undefined4 *)(puVar6 + 0x28) = 1;
              }
              puVar5 = (undefined1 *)FUN_00ff97f4(param_1,0x7a,puVar5,puVar6,0);
            }
            else {
LAB_010321f8:
              puVar5 = (undefined1 *)FUN_00fb9b4c(*param_1,0x48);
              if (puVar5 != (undefined1 *)0x0) {
                *puVar5 = 0x65;
                *(undefined2 *)(puVar5 + 0x32) = 0xffff;
                *(undefined4 *)(puVar5 + 0x28) = 1;
                FUN_010189ec(puVar5);
                if (*(int *)(*param_1 + 0x74) < *(int *)(puVar5 + 0x28)) {
                  FUN_00fbc9d8(param_1,"Expression tree is too large (maximum depth %d)");
                }
              }
            }
            local_b8 = (int *)FUN_00ffdf6c(param_1,local_b8,puVar5);
            if (local_b8 == (int *)0x0) {
              local_b8 = (int *)0x0;
            }
            else {
              lVar15 = *(long *)(local_b8 + 2);
              iVar4 = *local_b8;
              uVar8 = FUN_00ff4524(*param_1,pcVar13,local_8c);
              *(undefined8 *)(lVar15 + (long)iVar4 * 0x20 + -0x18) = uVar8;
            }
          }
          lVar19 = lVar19 + 1;
        } while (lVar19 < (int)param_3[5]);
      }
      FUN_00faf0e0(lVar17,local_78);
      pcVar20 = *(char **)*param_3;
      if (pcVar20 == (char *)0x0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0xffffffff;
        pcVar13 = pcVar20;
        do {
          cVar2 = *pcVar13;
          uVar11 = uVar11 + 1;
          pcVar13 = pcVar13 + 1;
        } while (cVar2 != '\0');
        uVar11 = uVar11 & 0x3fffffff;
      }
      if (cVar3 == '\x06') {
        local_88 = pcVar20;
        local_80 = uVar11;
        puVar5 = (undefined1 *)FUN_00fb9b4c(lVar17,0x66);
        if (puVar5 != (undefined1 *)0x0) {
          puVar5[0x65] = 0;
          *puVar5 = 0x39;
          *(undefined2 *)(puVar5 + 0x32) = 0xffff;
          *(undefined1 **)(puVar5 + 8) = puVar5 + 0x48;
          pcVar13 = puVar5 + 0x48;
          pcVar14 = puVar5 + 0x50;
          pcVar14[0] = 'K';
          pcVar14[1] = 'E';
          pcVar14[2] = 'Y';
          pcVar14[3] = ' ';
          pcVar14[4] = 'c';
          pcVar14[5] = 'o';
          pcVar14[6] = 'n';
          pcVar14[7] = 's';
          pcVar13[0] = 'F';
          pcVar13[1] = 'O';
          pcVar13[2] = 'R';
          pcVar13[3] = 'E';
          pcVar13[4] = 'I';
          pcVar13[5] = 'G';
          pcVar13[6] = 'N';
          pcVar13[7] = ' ';
          *(undefined4 *)(puVar5 + 0x28) = 1;
          puVar5[1] = 2;
          pcVar13 = puVar5 + 0x55;
          pcVar14 = puVar5 + 0x5d;
          pcVar14[0] = 't';
          pcVar14[1] = ' ';
          pcVar14[2] = 'f';
          pcVar14[3] = 'a';
          pcVar14[4] = 'i';
          pcVar14[5] = 'l';
          pcVar14[6] = 'e';
          pcVar14[7] = 'd';
          pcVar13[0] = 'o';
          pcVar13[1] = 'n';
          pcVar13[2] = 's';
          pcVar13[3] = 't';
          pcVar13[4] = 'r';
          pcVar13[5] = 'a';
          pcVar13[6] = 'i';
          pcVar13[7] = 'n';
        }
        uVar8 = FUN_00ffdf6c(param_1,0);
        uVar9 = FUN_00ffe364(lVar17,0,&local_88,0);
        uVar8 = FUN_00ffde18(param_1,uVar8,uVar9,local_98,0,0,0,0,0,0);
        local_98 = 0;
      }
      else {
        uVar8 = 0;
      }
      uVar10 = *(undefined1 *)(lVar17 + 0x152);
      *(undefined1 *)(lVar17 + 0x152) = 0;
      lVar16 = FUN_00fb9b4c(lVar17,(ulong)uVar11 + 0x91);
      if (lVar16 == 0) {
        puVar5 = (undefined1 *)0x0;
      }
      else {
        puVar5 = (undefined1 *)(lVar16 + 0x48);
        *(undefined1 **)(lVar16 + 0x38) = puVar5;
        *(void **)(lVar16 + 0x60) = (void *)(lVar16 + 0x90);
        memcpy((void *)(lVar16 + 0x90),pcVar20,(ulong)uVar11);
        uVar9 = FUN_01010eac(lVar17,local_98,1,0);
        *(undefined8 *)(lVar16 + 0x68) = uVar9;
        uVar9 = FUN_01011564(lVar17,local_b8,1);
        *(undefined8 *)(lVar16 + 0x70) = uVar9;
        uVar9 = FUN_010112d8(lVar17,uVar8,1);
        *(undefined8 *)(lVar16 + 0x58) = uVar9;
        if (local_a8 == 0) {
          local_a8 = 0;
        }
        else {
          local_a8 = FUN_00ff97f4(param_1,0x13,local_a8,0,0);
          uVar9 = FUN_01010eac(lVar17,local_a8,1,0);
          *(undefined8 *)(lVar16 + 0x18) = uVar9;
        }
      }
      *(undefined1 *)(lVar17 + 0x152) = uVar10;
      FUN_00ff1590(lVar17,local_98);
      FUN_00ff1590(lVar17,local_a8);
      FUN_00ff16ac(lVar17,local_b8);
      FUN_00ff1740(lVar17,uVar8,1);
      if (*(char *)(lVar17 + 0x51) != '\x01') {
        if (cVar3 == '\x06') {
          uVar10 = 0x77;
        }
        else if ((cVar3 == '\t') && (param_4 == 0)) {
          uVar10 = 0x6d;
        }
        else {
          uVar10 = 0x6e;
        }
        *puVar5 = uVar10;
        *(long *)(puVar5 + 8) = lVar16;
        uVar8 = *(undefined8 *)(param_2 + 0x68);
        uVar10 = 0x6d;
        if (param_4 != 0) {
          uVar10 = 0x6e;
        }
        *(undefined8 *)(lVar16 + 0x28) = uVar8;
        *(undefined8 *)(lVar16 + 0x30) = uVar8;
        param_3[(ulong)(param_4 != 0) + 6] = lVar16;
        *(undefined1 *)(lVar16 + 0x10) = uVar10;
        return lVar16;
      }
      FUN_00ff4964(lVar17,lVar16);
    }
    lVar16 = 0;
  }
  return lVar16;
}

