// rea decompile_all
// name: FUN_00fd64a0
// address: 0xfd64a0
// body: available
// range: 0xfd64a0-0xfd68ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fd65b0) */

int FUN_00fd64a0(long param_1,uint param_2,int param_3,void *param_4,uint param_5)

{
  undefined1 *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  void *pvVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long local_70;
  uint local_64;
  
  puVar14 = *(undefined8 **)(param_1 + 8);
  lVar13 = *(long *)(param_1 + (long)*(short *)(param_1 + 0x70) * 8 + 0xa0);
  if (*(short *)(param_1 + 0x48) == 0) {
    puVar1 = (undefined1 *)
             (*(long *)(lVar13 + 0x60) +
             (ulong)*(ushort *)(param_1 + (long)*(short *)(param_1 + 0x70) * 2 + 0x72) * 2);
    FUN_00fd60ac(lVar13,*(long *)(lVar13 + 0x50) +
                        (ulong)(CONCAT11(*puVar1,puVar1[1]) & *(ushort *)(lVar13 + 0x14)),
                 param_1 + 0x30);
    *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 2;
  }
  lVar12 = *(long *)(param_1 + 0x38);
  uVar2 = *(ushort *)(param_1 + 0x44);
  if (*(long *)(lVar13 + 0x50) + (ulong)*(uint *)((long)puVar14 + 0x34) < lVar12 + (ulong)uVar2) {
    uVar9 = 0xdfc2;
    goto LAB_00fd686c;
  }
  iVar4 = uVar2 - param_2;
  if (uVar2 < param_2 || iVar4 == 0) {
    iVar7 = 0;
    param_2 = param_2 - uVar2;
LAB_00fd6614:
    if (param_3 != 0) {
      uVar11 = *(uint *)(lVar12 + (ulong)*(ushort *)(param_1 + 0x44));
      uVar3 = *(int *)((long)puVar14 + 0x34) - 4;
      uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
      uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
      local_64 = uVar11;
      if ((param_5 == 2) || ((*(byte *)(param_1 + 0x6c) >> 2 & 1) != 0)) {
        iVar7 = 0;
        bVar6 = 1;
        uVar10 = (uint)*(byte *)(param_1 + 0x6c);
        if ((*(byte *)(param_1 + 0x6c) >> 2 & 1) != 0) goto LAB_00fd66cc;
LAB_00fd66f0:
        lVar13 = 0;
      }
      else {
        pvVar8 = *(void **)(param_1 + 0x28);
        uVar10 = 0;
        if (uVar3 != 0) {
          uVar10 = (((*(int *)((long)puVar14 + 0x34) - (uint)*(ushort *)(param_1 + 0x44)) +
                    *(int *)(param_1 + 0x40)) - 5) / uVar3;
        }
        if (*(int *)(param_1 + 100) < (int)uVar10) {
          pvVar8 = (void *)FUN_00fb019c(pvVar8,-(ulong)((uVar10 & 0x7fffffff) >> 0x1e) &
                                               0xfffffffc00000000 | (ulong)(uVar10 << 1) << 2);
          if (pvVar8 != (void *)0x0) {
            *(uint *)(param_1 + 100) = uVar10 << 1;
            *(void **)(param_1 + 0x28) = pvVar8;
            goto LAB_00fd6680;
          }
          bVar6 = 0;
          iVar7 = 7;
        }
        else {
LAB_00fd6680:
          memset(pvVar8,0,-(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2);
          iVar7 = 0;
          bVar6 = 1;
          *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 4;
        }
        uVar10 = (uint)*(byte *)(param_1 + 0x6c);
        if ((*(byte *)(param_1 + 0x6c) >> 2 & 1) == 0) goto LAB_00fd66f0;
LAB_00fd66cc:
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = param_2 / uVar3;
        }
        if (*(int *)(*(long *)(param_1 + 0x28) + (ulong)uVar5 * 4) == 0) goto LAB_00fd66f0;
        uVar11 = *(uint *)(*(long *)(param_1 + 0x28) + (long)(int)uVar5 * 4);
        param_2 = param_2 - uVar5 * uVar3;
        lVar13 = (long)(int)uVar5;
        local_64 = uVar11;
      }
      if ((bool)(bVar6 & uVar11 != 0)) {
        if ((uVar10 >> 2 & 1) == 0) goto LAB_00fd672c;
        do {
          *(uint *)(*(long *)(param_1 + 0x28) + lVar13 * 4) = uVar11;
LAB_00fd672c:
          do {
            if (param_2 < uVar3) {
              iVar4 = uVar3 - param_2;
              if (param_3 + param_2 <= uVar3) {
                iVar4 = param_3;
              }
              iVar7 = FUN_00fb577c(*puVar14,uVar11,&local_70,(param_5 & 1) << 1 ^ 2);
              lVar12 = local_70;
              if (iVar7 == 0) {
                uVar11 = **(uint **)(local_70 + 8);
                uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
                pvVar8 = (void *)((long)*(uint **)(local_70 + 8) + (ulong)(param_2 + 4));
                local_64 = uVar11;
                if ((param_5 & 1) == 0) {
                  memcpy(param_4,pvVar8,(long)iVar4);
                  iVar7 = 0;
                }
                else {
                  if (*(uint *)(*(long *)(local_70 + 0x20) + 0xbc) <
                      *(uint *)(*(long *)(local_70 + 0x20) + 0xb8)) {
                    iVar7 = FUN_00fd4de0();
                  }
                  else {
                    iVar7 = FUN_00fd5378(local_70);
                  }
                  if (iVar7 == 0) {
                    memcpy(pvVar8,param_4,(long)iVar4);
                  }
                }
                FUN_00fd35fc(lVar12);
                param_2 = 0;
              }
              param_3 = param_3 - iVar4;
              param_4 = (void *)((long)param_4 + (long)iVar4);
            }
            else {
              uVar10 = *(uint *)(*(long *)(param_1 + 0x28) + (lVar13 + 1) * 4);
              if (uVar10 == 0) {
                iVar7 = FUN_00fd68ac(puVar14,uVar11,0,&local_64);
                param_2 = param_2 - uVar3;
                uVar11 = local_64;
              }
              else {
                iVar7 = 0;
                param_2 = param_2 - uVar3;
                uVar11 = uVar10;
                local_64 = uVar10;
              }
            }
            lVar13 = lVar13 + 1;
            if (((iVar7 != 0) || (param_3 == 0)) || (uVar11 == 0)) goto LAB_00fd6860;
          } while ((*(byte *)(param_1 + 0x6c) >> 2 & 1) == 0);
        } while( true );
      }
    }
  }
  else {
    if (param_3 + param_2 <= (uint)uVar2) {
      iVar4 = param_3;
    }
    if ((param_5 & 1) == 0) {
      memcpy(param_4,(void *)(lVar12 + (ulong)param_2),(long)iVar4);
      iVar7 = 0;
    }
    else {
      lVar13 = *(long *)(*(long *)(lVar13 + 0x68) + 0x20);
      if (*(uint *)(lVar13 + 0xbc) < *(uint *)(lVar13 + 0xb8)) {
        iVar7 = FUN_00fd4de0();
      }
      else {
        iVar7 = FUN_00fd5378();
      }
      if (iVar7 == 0) {
        memcpy((void *)(lVar12 + (ulong)param_2),param_4,(long)iVar4);
      }
    }
    param_3 = param_3 - iVar4;
    param_4 = (void *)((long)param_4 + (long)iVar4);
    param_2 = 0;
    if (iVar7 == 0) goto LAB_00fd6614;
  }
LAB_00fd6860:
  if (iVar7 != 0) {
    return iVar7;
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar9 = 0xe05d;
LAB_00fd686c:
  FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar9,
               "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  return 0xb;
}

