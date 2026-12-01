// rea decompile_all
// name: FUN_00ff4a3c
// address: 0xff4a3c
// body: available
// range: 0xff4a3c-0xff5193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ff4a3c(long param_1,void *param_2,uint param_3,ushort param_4,long param_5,
                 undefined8 *param_6,long *param_7)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  char cVar6;
  undefined4 uVar7;
  long lVar8;
  long *plVar9;
  int *piVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  long local_68;
  
  local_68 = 0;
  plVar5 = (long *)FUN_00fb9b4c(param_1,0x288);
  if (plVar5 == (long *)0x0) {
    uVar15 = 7;
    goto LAB_00ff500c;
  }
  iVar4 = *(int *)(param_1 + 0x28);
  plVar5[0x42] = param_5;
  if (0 < iVar4) {
    uVar12 = 0;
    do {
      lVar18 = *(long *)(*(long *)(param_1 + 0x20) + uVar12 * 0x20 + 8);
      if (((lVar18 != 0) && (*(char *)(lVar18 + 0x11) != '\0')) &&
         ((*(int *)(lVar18 + 0x14) = *(int *)(lVar18 + 0x14) + 1, *(char *)(lVar18 + 0x12) != '\0'
          || (FUN_00fd3bb8(lVar18), *(char *)(lVar18 + 0x11) != '\0')))) {
        lVar8 = *(long *)(lVar18 + 8);
        if ((*(long *)(lVar8 + 0x78) == lVar18) || ((*(ushort *)(lVar8 + 0x26) >> 5 & 1) == 0)) {
          for (plVar9 = *(long **)(lVar8 + 0x70); plVar9 != (long *)0x0; plVar9 = (long *)plVar9[2])
          {
            if (((*plVar9 != lVar18) && ((int)plVar9[1] == 1)) &&
               (*(char *)((long)plVar9 + 0xc) != '\x01')) goto LAB_00ff4b4c;
          }
          uVar15 = 0;
          bVar3 = true;
        }
        else {
LAB_00ff4b4c:
          bVar3 = false;
          uVar15 = 0x106;
        }
        iVar4 = *(int *)(lVar18 + 0x14) + -1;
        *(int *)(lVar18 + 0x14) = iVar4;
        if (iVar4 == 0) {
          FUN_00fd3ca0(lVar18);
        }
        if (!bVar3) {
          FUN_00fb4388(param_1,uVar15,"database schema is locked: %s",
                       *(undefined8 *)(*(long *)(param_1 + 0x20) + (uVar12 & 0xffffffff) * 0x20));
          goto LAB_00ff4ff0;
        }
      }
      uVar12 = uVar12 + 1;
    } while ((long)uVar12 < (long)*(int *)(param_1 + 0x28));
  }
  puVar16 = *(undefined8 **)(param_1 + 0x1d0);
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  if (puVar16 != (undefined8 *)0x0) {
    for (lVar18 = *(long *)(param_1 + 8); lVar18 != 0; lVar18 = *(long *)(lVar18 + 0x58)) {
      *(ushort *)(lVar18 + 0x8c) = *(ushort *)(lVar18 + 0x8c) | 8;
    }
    do {
      iVar4 = *(int *)(puVar16 + 3);
      puVar11 = (undefined8 *)puVar16[5];
      uVar19 = *puVar16;
      *(int *)(puVar16 + 3) = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        if ((long *)puVar16[2] != (long *)0x0) {
          (**(code **)(*(long *)puVar16[2] + 0x20))();
        }
        FUN_00faf0e0(uVar19,puVar16);
      }
      puVar16 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
  }
  *plVar5 = param_1;
  *(undefined4 *)(plVar5 + 0x3b) = 0;
  if (((int)param_3 < 0) ||
     ((param_3 != 0 && (*(char *)((long)param_2 + (ulong)(param_3 - 1)) == '\0')))) {
    FUN_00fc06b4(plVar5,param_2,&local_68);
LAB_00ff4c6c:
    if (*(char *)(param_1 + 0x51) == '\0') {
      if ((int)plVar5[3] == 0x65) {
        uVar7 = 0;
        goto LAB_00ff4c94;
      }
    }
    else {
      uVar7 = 7;
LAB_00ff4c94:
      *(undefined4 *)(plVar5 + 3) = uVar7;
    }
    if ((*(char *)((long)plVar5 + 0x1d) != '\0') && (lVar18 = *plVar5, 0 < *(int *)(lVar18 + 0x28)))
    {
      lVar20 = 0;
      lVar8 = 0;
      do {
        lVar17 = *(long *)(*(long *)(lVar18 + 0x20) + lVar20 + 8);
        if (lVar17 != 0) {
          cVar2 = *(char *)(lVar17 + 0x10);
          if ((cVar2 == '\0') && (iVar4 = FUN_00fb4e40(lVar17,0), iVar4 != 0)) {
            if (iVar4 == 0xc0a || iVar4 == 7) {
              *(undefined1 *)(lVar18 + 0x51) = 1;
            }
            break;
          }
          lVar13 = *(long *)(lVar17 + 8);
          cVar6 = '\0';
          if (*(char *)(lVar17 + 0x11) != '\0') {
            *(int *)(lVar17 + 0x14) = *(int *)(lVar17 + 0x14) + 1;
            if (*(char *)(lVar17 + 0x12) == '\0') {
              FUN_00fd3bb8(lVar17);
              cVar6 = *(char *)(lVar17 + 0x11);
            }
            else {
              cVar6 = '\x01';
            }
          }
          uVar15 = *(uint *)(*(long *)(*(long *)(lVar13 + 0x18) + 0x50) + 0x28);
          if ((cVar6 != '\0') &&
             (iVar4 = *(int *)(lVar17 + 0x14) + -1, *(int *)(lVar17 + 0x14) = iVar4, iVar4 == 0)) {
            FUN_00fd3ca0(lVar17);
          }
          uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
          if ((uVar15 >> 0x10 | uVar15 << 0x10) !=
              **(uint **)(*(long *)(lVar18 + 0x20) + lVar20 + 0x18)) {
            FUN_00fea454();
            if (lVar8 != 1) {
              FUN_00fea454(*(undefined8 *)(*(long *)(lVar18 + 0x20) + 0x38));
            }
            *(undefined4 *)(plVar5 + 3) = 0x11;
          }
          if (cVar2 == '\0') {
            if ((*(char *)(lVar17 + 0x11) != '\0') &&
               (*(int *)(lVar17 + 0x14) = *(int *)(lVar17 + 0x14) + 1,
               *(char *)(lVar17 + 0x12) == '\0')) {
              FUN_00fd3bb8(lVar17);
            }
            iVar4 = FUN_00fb68fc(lVar17,0);
            if (iVar4 == 0) {
              FUN_00fb67a0(lVar17,0);
            }
            if ((*(char *)(lVar17 + 0x11) != '\0') &&
               (iVar4 = *(int *)(lVar17 + 0x14) + -1, *(int *)(lVar17 + 0x14) = iVar4, iVar4 == 0))
            {
              FUN_00fd3ca0(lVar17);
            }
          }
        }
        lVar8 = lVar8 + 1;
        lVar20 = lVar20 + 0x20;
      } while (lVar8 < *(int *)(lVar18 + 0x28));
    }
    if (*(char *)(param_1 + 0x51) != '\0') {
      *(undefined4 *)(plVar5 + 3) = 7;
    }
    if (param_7 != (long *)0x0) {
      *param_7 = plVar5[0x43];
    }
    uVar15 = *(uint *)(plVar5 + 3);
    if (((uVar15 == 0) && (plVar5[2] != 0)) && (*(char *)((long)plVar5 + 0x1f2) != '\0')) {
      if (*(char *)((long)plVar5 + 0x1f2) == '\x02') {
        uVar19 = 4;
        uVar14 = 0xc;
        uVar12 = 8;
      }
      else {
        uVar12 = 0;
        uVar19 = 8;
        uVar14 = 8;
      }
      FUN_00ff5194(plVar5[2],uVar19);
      lVar18 = 0;
      do {
        if (*(char *)(*(long *)plVar5[2] + 0x51) == '\0') {
          FUN_00fb8048(((long *)plVar5[2])[4] + lVar18,
                       &UNK_002ff7c8 + *(int *)(&UNK_002ff7c8 + uVar12 * 4),0xffffffff,1,0);
        }
        uVar12 = uVar12 + 1;
        lVar18 = lVar18 + 0x38;
      } while (uVar12 < uVar14);
    }
    if ((*(char *)(param_1 + 0xa1) == '\0') &&
       (puVar16 = (undefined8 *)plVar5[2], puVar16 != (undefined8 *)0x0)) {
      uVar19 = FUN_00ff4524(*puVar16,param_2,(long)((int)plVar5[0x43] - (int)param_2));
      puVar16[0x1c] = uVar19;
      *(ushort *)((long)puVar16 + 0x8c) =
           *(ushort *)((long)puVar16 + 0x8c) & 0xfeff | (param_4 & 1) << 8;
    }
    plVar9 = (long *)plVar5[2];
    if ((plVar9 == (long *)0x0) || ((uVar15 == 0 && (*(char *)(param_1 + 0x51) == '\0')))) {
      *param_6 = plVar9;
      if (local_68 != 0) goto LAB_00ff4f34;
LAB_00ff4f68:
      lVar18 = *(long *)(param_1 + 0x140);
      *(uint *)(param_1 + 0x44) = uVar15;
      if (lVar18 != 0) {
        if ((*(ushort *)(lVar18 + 8) & 0x2460) == 0) {
          *(undefined2 *)(lVar18 + 8) = 1;
        }
        else {
          FUN_00fdb73c();
        }
      }
    }
    else {
      if ((*(int *)((long)plVar9 + 0x44) == 0x519c2973) ||
         (*(int *)((long)plVar9 + 0x44) == -0x420df25d)) {
        FUN_00fb7710(plVar9);
      }
      lVar20 = *plVar9;
      FUN_00faee60(lVar20,plVar9);
      lVar18 = plVar9[10];
      lVar8 = plVar9[0xb];
      if (lVar18 == 0) {
        *(long *)(lVar20 + 8) = lVar8;
      }
      else {
        *(long *)(lVar18 + 0x58) = lVar8;
        lVar8 = plVar9[0xb];
      }
      if (lVar8 != 0) {
        *(long *)(lVar8 + 0x50) = lVar18;
      }
      *plVar9 = 0;
      *(undefined4 *)((long)plVar9 + 0x44) = 0xb606c3c8;
      FUN_00faf0e0(lVar20,plVar9);
      if (local_68 == 0) goto LAB_00ff4f68;
LAB_00ff4f34:
      lVar18 = local_68;
      FUN_00fb4388(param_1,uVar15,&DAT_0027c3ec,local_68);
      FUN_00faf0e0(param_1,lVar18);
    }
    while (plVar5[0x4f] != 0) {
      plVar5[0x4f] = *(long *)(plVar5[0x4f] + 8);
      FUN_00faf0e0(param_1);
    }
  }
  else {
    if ((int)param_3 <= *(int *)(param_1 + 0x6c)) {
      uVar12 = (ulong)param_3;
      if ((param_2 != (void *)0x0) && (*(char *)(param_1 + 0x51) == '\0')) {
        if (*(char *)(param_1 + 0x152) == '\0') {
LAB_00ff5138:
          puVar16 = (undefined8 *)FUN_00fafe64(uVar12 + 1);
          if (puVar16 == (undefined8 *)0x0) {
            *(undefined1 *)(param_1 + 0x51) = 1;
            goto LAB_00ff4c68;
          }
        }
        else {
          if (*(ushort *)(param_1 + 0x150) <= param_3) {
            piVar10 = (int *)(param_1 + 0x160);
LAB_00ff512c:
            *piVar10 = *piVar10 + 1;
            goto LAB_00ff5138;
          }
          puVar16 = *(undefined8 **)(param_1 + 0x168);
          if (puVar16 == (undefined8 *)0x0) {
            piVar10 = (int *)(param_1 + 0x164);
            goto LAB_00ff512c;
          }
          iVar1 = *(int *)(param_1 + 0x154);
          iVar4 = iVar1 + 1;
          *(undefined8 *)(param_1 + 0x168) = *puVar16;
          *(int *)(param_1 + 0x154) = iVar4;
          *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
          if (*(int *)(param_1 + 0x158) <= iVar1) {
            *(int *)(param_1 + 0x158) = iVar4;
          }
        }
        memcpy(puVar16,param_2,uVar12);
        *(undefined1 *)((long)puVar16 + uVar12) = 0;
        FUN_00fc06b4(plVar5,puVar16,&local_68);
        FUN_00faf0e0(param_1,puVar16);
        uVar12 = plVar5[0x43] - (long)puVar16;
      }
LAB_00ff4c68:
      plVar5[0x43] = (long)param_2 + uVar12;
      goto LAB_00ff4c6c;
    }
    FUN_00fb4388(param_1,0x12,"statement too long");
    if (*(char *)(param_1 + 0x51) == '\0') {
      uVar15 = *(uint *)(param_1 + 0x48) & 0x12;
    }
    else {
      FUN_00fd8828(param_1);
      uVar15 = 7;
    }
  }
LAB_00ff4ff0:
  lVar18 = *plVar5;
  FUN_00faf0e0(lVar18,plVar5[0x10]);
  FUN_00ff16ac(lVar18,plVar5[0x2a]);
LAB_00ff500c:
  FUN_00faf0e0(param_1,plVar5);
  if (param_1 == 0) {
    uVar15 = uVar15 & 0xff;
  }
  else if ((uVar15 == 0xc0a) || (*(char *)(param_1 + 0x51) != '\0')) {
    FUN_00fd8828(param_1);
    uVar15 = 7;
  }
  else {
    uVar15 = *(uint *)(param_1 + 0x48) & uVar15;
  }
  return uVar15;
}

