// rea decompile_all
// name: FUN_00fb577c
// address: 0xfb577c
// body: available
// range: 0xfb577c-0xfb5d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fb577c(long param_1,uint param_2,long *param_3,uint param_4)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  int iVar12;
  long local_70;
  int local_64;
  long *local_48;
  
  uVar3 = param_2 - 1;
  local_48 = (long *)0x0;
  local_64 = 0;
  if (uVar3 == 0) {
    bVar4 = true;
    iVar5 = *(int *)(param_1 + 0x2c);
    *(undefined1 *)(param_1 + 0x1b) = 1;
    if (iVar5 == 0) {
      iVar12 = 0;
      goto LAB_00fb5920;
    }
  }
  else {
    uVar7 = (uint)*(byte *)(param_1 + 0x1a);
    if (*(byte *)(param_1 + 0x1a) != 0) {
      uVar7 = (uint)(*(char *)(param_1 + 0x14) == '\x01') | (param_4 & 2) >> 1;
    }
    if (param_2 == 0) {
      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xb757,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      return 0xb;
    }
    iVar5 = *(int *)(param_1 + 0x2c);
    *(undefined1 *)(param_1 + 0x1b) = 1;
    if (iVar5 == 0) {
      if (uVar7 == 0) {
        iVar12 = 0;
        bVar4 = true;
        goto LAB_00fb5920;
      }
      if (*(long *)(param_1 + 0x118) == 0) {
LAB_00fb582c:
        local_70 = 0;
        iVar5 = (**(code **)(**(long **)(param_1 + 0x48) + 0x88))
                          (*(long **)(param_1 + 0x48),(long)*(int *)(param_1 + 0xbc) * (ulong)uVar3,
                           (long)*(int *)(param_1 + 0xbc),&local_70);
        if ((iVar5 == 0) && (local_70 != 0)) {
          if (1 < *(byte *)(param_1 + 0x14)) {
            lVar6 = (*DAT_0141bcc0)(*(undefined8 *)(*(long *)(param_1 + 0x110) + 0x40),param_2,0);
            if (lVar6 != 0) {
              plVar11 = *(long **)(lVar6 + 8);
              lVar10 = *(long *)(param_1 + 0x110);
              if (*plVar11 == 0) {
                local_48 = (long *)FUN_00fd36f0(lVar10,param_2,lVar6);
                if (local_48 == (long *)0x0) goto LAB_00fb58f4;
              }
              else {
                sVar2 = *(short *)((long)plVar11 + 0x2e);
                if (sVar2 == 0) {
                  *(int *)(lVar10 + 0x18) = *(int *)(lVar10 + 0x18) + 1;
                }
                *(short *)((long)plVar11 + 0x2e) = sVar2 + 1;
                local_48 = plVar11;
              }
              plVar11 = local_48;
              (**(code **)(**(long **)(param_1 + 0x48) + 0x90))
                        (*(long **)(param_1 + 0x48),(long)*(int *)(param_1 + 0xbc) * (ulong)uVar3,
                         local_70);
              local_48 = plVar11;
              goto LAB_00fb5d24;
            }
            local_48 = (long *)0x0;
          }
LAB_00fb58f4:
          iVar5 = FUN_00fd4cfc(param_1,param_2,local_70,&local_48);
          if (local_48 != (long *)0x0) {
LAB_00fb5d24:
            *param_3 = (long)local_48;
            return 0;
          }
        }
        if (iVar5 != 0) goto LAB_00fb5b00;
        iVar12 = 0;
      }
      else {
        iVar5 = FUN_00fd33d4(*(long *)(param_1 + 0x118),param_2,&local_64);
        if (iVar5 != 0) goto LAB_00fb5b00;
        iVar12 = local_64;
        if (local_64 == 0) goto LAB_00fb582c;
      }
      bVar4 = false;
LAB_00fb5920:
      lVar6 = (*DAT_0141bcc0)(*(undefined8 *)(*(long *)(param_1 + 0x110) + 0x40),param_2,
                              *(byte *)(*(long *)(param_1 + 0x110) + 0x29) & 3);
      if (lVar6 != 0) goto LAB_00fb5948;
      lVar6 = *(long *)(param_1 + 0x110);
      if (*(char *)(lVar6 + 0x29) != '\x02') {
        for (lVar10 = *(long *)(lVar6 + 0x10); lVar10 != 0; lVar10 = *(long *)(lVar10 + 0x40)) {
          if ((*(short *)(lVar10 + 0x2e) == 0) && ((*(ushort *)(lVar10 + 0x2c) >> 2 & 1) == 0)) {
            *(long *)(lVar6 + 0x10) = lVar10;
            goto LAB_00fb5ab4;
          }
        }
        lVar10 = *(long *)(lVar6 + 8);
        *(undefined8 *)(lVar6 + 0x10) = 0;
        for (; lVar10 != 0; lVar10 = *(long *)(lVar10 + 0x40)) {
          if (*(short *)(lVar10 + 0x2e) == 0) goto LAB_00fb5ab4;
        }
        goto LAB_00fb5acc;
      }
      iVar5 = 7;
      *param_3 = 0;
    }
  }
LAB_00fb5afc:
  local_48 = (long *)0x0;
  goto LAB_00fb5b00;
LAB_00fb5ab4:
  iVar5 = (**(code **)(lVar6 + 0x30))(*(undefined8 *)(lVar6 + 0x38));
  if ((iVar5 == 5) || (iVar5 == 0)) {
LAB_00fb5acc:
    lVar6 = (*DAT_0141bcc0)(*(undefined8 *)(lVar6 + 0x40),param_2,2);
    if (lVar6 == 0) {
      iVar5 = 7;
      iVar12 = *(int *)(param_1 + 0x98);
      goto joined_r0x00fb5af0;
    }
LAB_00fb5948:
    plVar11 = *(long **)(lVar6 + 8);
    lVar6 = *(long *)(param_1 + 0x110);
    if (*plVar11 == 0) {
      plVar11 = (long *)FUN_00fd36f0(lVar6,param_2);
      *param_3 = (long)plVar11;
      if (plVar11 == (long *)0x0) {
        iVar5 = 7;
        goto LAB_00fb5afc;
      }
    }
    else {
      sVar2 = *(short *)((long)plVar11 + 0x2e);
      if (sVar2 == 0) {
        *(int *)(lVar6 + 0x18) = *(int *)(lVar6 + 0x18) + 1;
      }
      *(short *)((long)plVar11 + 0x2e) = sVar2 + 1;
      if (param_2 == 1) {
        *(long **)(lVar6 + 0x48) = plVar11;
      }
      *param_3 = (long)plVar11;
    }
    if (((param_4 & 1) == 0) && (plVar11[4] != 0)) {
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
      return 0;
    }
    plVar11[4] = param_1;
    local_48 = plVar11;
    if ((int)param_2 < 0) {
LAB_00fb5a00:
      iVar5 = 0xb;
      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xb7a7,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
    }
    else {
      iVar5 = 0;
      if (*(int *)(param_1 + 0xbc) != 0) {
        iVar5 = DAT_0141c028 / *(int *)(param_1 + 0xbc);
      }
      if (iVar5 + 1U == param_2) goto LAB_00fb5a00;
      if ((((*(char *)(param_1 + 0x13) == '\0') && ((param_4 & 1) == 0)) &&
          (param_2 <= *(uint *)(param_1 + 0x1c))) && (**(long **)(param_1 + 0x48) != 0)) {
        if (bVar4 && *(long *)(param_1 + 0x118) != 0) {
          iVar5 = FUN_00fd33d4(*(long *)(param_1 + 0x118),param_2,&local_64);
          if (iVar5 != 0) goto LAB_00fb5a20;
          iVar12 = local_64;
        }
        *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
        iVar5 = FUN_00fd3534(plVar11,iVar12);
        if (iVar5 == 0) {
          return 0;
        }
      }
      else {
        if (param_2 <= *(uint *)(param_1 + 0xc0)) {
          if ((param_4 & 1) != 0) {
            if (DAT_0146b9d0 != (code *)0x0) {
              (*DAT_0146b9d0)();
            }
            if (param_2 <= *(uint *)(param_1 + 0x20)) {
              FUN_00fcde38(*(undefined8 *)(param_1 + 0x40),param_2);
            }
            FUN_00fcd9b4(param_1,param_2);
            if (DAT_0146b9d8 != (code *)0x0) {
              (*DAT_0146b9d8)();
            }
          }
          memset((void *)plVar11[1],0,(long)*(int *)(param_1 + 0xbc));
          return 0;
        }
        iVar5 = 0xd;
      }
    }
LAB_00fb5a20:
    plVar8 = (long *)plVar11[6];
    if ((*(ushort *)((long)plVar11 + 0x2c) >> 1 & 1) != 0) {
      if ((long *)plVar8[2] == plVar11) {
        plVar9 = plVar11;
        do {
          plVar9 = (long *)plVar9[8];
          if (plVar9 == (long *)0x0) break;
        } while ((*(ushort *)((long)plVar9 + 0x2c) >> 2 & 1) != 0);
        plVar8[2] = (long)plVar9;
      }
      lVar6 = plVar11[7];
      lVar10 = plVar11[8];
      if (lVar6 == 0) {
        plVar8[1] = lVar10;
        if (lVar10 != 0) goto LAB_00fb5ba0;
        *plVar8 = 0;
        if ((char)plVar8[5] != '\0') {
          *(undefined1 *)((long)plVar8 + 0x29) = 2;
        }
      }
      else {
        *(long *)(lVar6 + 0x40) = lVar10;
        lVar10 = plVar11[8];
        if (lVar10 == 0) {
          *plVar8 = lVar6;
        }
        else {
LAB_00fb5ba0:
          *(long *)(lVar10 + 0x38) = lVar6;
        }
      }
      plVar11[7] = 0;
      plVar11[8] = 0;
    }
    *(int *)(plVar8 + 3) = (int)plVar8[3] + -1;
    if ((int)plVar11[5] == 1) {
      plVar8[9] = 0;
    }
    (*DAT_0141bcc8)(plVar8[8],*plVar11,1);
    iVar12 = *(int *)(param_1 + 0x98);
    goto joined_r0x00fb5af0;
  }
LAB_00fb5b00:
  iVar12 = *(int *)(param_1 + 0x98);
joined_r0x00fb5af0:
  if ((iVar12 == 0) && (*(int *)(*(long *)(param_1 + 0x110) + 0x18) == 0)) {
    cVar1 = *(char *)(param_1 + 0x14);
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        if (*(char *)(param_1 + 8) == '\0') {
          FUN_00fd1664(param_1,0,0);
        }
      }
      else if (cVar1 != '\x06') {
        if (DAT_0146b9d0 != (code *)0x0) {
          (*DAT_0146b9d0)();
        }
        FUN_00fd14ec(param_1);
        if (DAT_0146b9d8 != (code *)0x0) {
          (*DAT_0146b9d8)();
        }
      }
    }
    FUN_00fd0120(param_1);
  }
  *param_3 = 0;
  return iVar5;
}

