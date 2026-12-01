// rea decompile_all
// name: FUN_00fcecec
// address: 0xfcecec
// body: available
// range: 0xfcecec-0xfcf21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fcecec(long param_1,undefined4 *param_2)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  undefined2 uVar11;
  uint uVar12;
  undefined8 local_b0;
  long local_98;
  int local_90;
  undefined4 local_8c;
  byte local_88;
  byte local_87;
  byte local_86;
  byte local_85;
  uint local_84;
  byte local_80;
  byte local_7f;
  byte local_7e;
  byte local_7d;
  uint local_7c;
  undefined8 local_78;
  uint local_70;
  uint local_6c;
  long local_68;
  
  iVar5 = FUN_00fcf21c(param_1,0,&local_98);
  if (iVar5 != 0) {
    return iVar5;
  }
  if ((local_98 != 0) && (iVar5 = FUN_00fcf360(param_1,param_2), iVar5 == 0)) {
    iVar5 = 0;
    goto LAB_00fcf0c8;
  }
  if ((*(byte *)(param_1 + 0x42) >> 1 & 1) != 0) {
    if (*(char *)(param_1 + 0x3f) == '\0') {
      iVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),0,1,6);
      if (iVar5 != 0) {
        return iVar5;
      }
      if (*(char *)(param_1 + 0x3f) == '\0') {
        (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),0,1,5);
        return 0x108;
      }
    }
    return 0x108;
  }
  if (*(char *)(param_1 + 0x3f) == '\0') {
    (**(code **)(**(long **)(param_1 + 8) + 0x50))(*(long **)(param_1 + 8),0x18,0);
    iVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),0,1,10);
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  *(undefined1 *)(param_1 + 0x40) = 1;
  iVar5 = FUN_00fcf21c(param_1,0,&local_98);
  if (iVar5 == 0) {
    iVar5 = FUN_00fcf360(param_1,param_2);
    if (iVar5 == 0) {
      iVar5 = 0;
      bVar4 = true;
    }
    else {
      iVar1 = *(byte *)(param_1 + 0x41) + 1;
      iVar3 = 7 - (uint)*(byte *)(param_1 + 0x41);
      if ((*(char *)(param_1 + 0x3f) != '\0') ||
         (iVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x70))
                            (*(long **)(param_1 + 8),iVar1,iVar3,10), iVar5 == 0)) {
        *(undefined8 *)(param_1 + 0x70) = 0;
        *(undefined8 *)(param_1 + 0x68) = 0;
        *(undefined8 *)(param_1 + 0x60) = 0;
        *(undefined8 *)(param_1 + 0x58) = 0;
        *(undefined8 *)(param_1 + 0x50) = 0;
        *(undefined8 *)(param_1 + 0x48) = 0;
        iVar5 = (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                          (*(long **)(param_1 + 0x10),&local_68);
        if (iVar5 == 0) {
          if (local_68 < 0x21) goto LAB_00fcf008;
          iVar5 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))
                            (*(long **)(param_1 + 0x10),&local_88,0x20,0);
          if (iVar5 != 0) goto LAB_00fcf06c;
          if (((uint)local_88 << 0x18 | (uint)local_87 << 0x10 | (uint)local_86 << 8 |
              local_85 & 0xfe) == 0x377f0682) {
            uVar7 = (ulong)local_80 << 0x18 | (ulong)local_7f << 0x10;
            uVar8 = uVar7 | (ulong)local_7e << 8 | (ulong)local_7d;
            if (((int)uVar8 - 0x10001U < 0xffff01ff) ||
               (uVar12 = CONCAT13(POPCOUNT(local_80),
                                  CONCAT12(POPCOUNT(local_7f),
                                           CONCAT11(POPCOUNT(local_7e),POPCOUNT(local_7d)))),
               uVar11 = NEON_uaddlv((ulong)uVar12,1), 1 < CONCAT22((short)(uVar12 >> 0x10),uVar11)))
            goto LAB_00fcf008;
            uVar12 = (local_7c & 0xff00ff00) >> 8 | (local_7c & 0xff00ff) << 8;
            *(int *)(param_1 + 0x38) = (int)uVar8;
            *(byte *)(param_1 + 0x55) = local_85 & 1;
            *(uint *)(param_1 + 0x80) = uVar12 >> 0x10 | uVar12 << 0x10;
            *(undefined8 *)(param_1 + 0x68) = local_78;
            FUN_00fce1d8((local_85 & 1) == 0,&local_88,0x18,0,param_1 + 0x60);
            uVar12 = (local_70 & 0xff00ff00) >> 8 | (local_70 & 0xff00ff) << 8;
            if ((*(uint *)(param_1 + 0x60) != (uVar12 >> 0x10 | uVar12 << 0x10)) ||
               (uVar12 = (local_6c & 0xff00ff00) >> 8 | (local_6c & 0xff00ff) << 8,
               *(uint *)(param_1 + 100) != (uVar12 >> 0x10 | uVar12 << 0x10))) goto LAB_00fcf008;
            uVar12 = (local_84 & 0xff00ff00) >> 8 | (local_84 & 0xff00ff) << 8;
            if ((uVar12 >> 0x10 | uVar12 << 0x10) != 0x2de218) {
              iVar5 = 0xe;
              FUN_00fb2bac(0xe,"cannot open file at line %d of [%.10s]",0xc387,
                           "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
              goto LAB_00fcf06c;
            }
            iVar5 = FUN_00faf2a8();
            if (iVar5 != 0) {
LAB_00fcefcc:
              iVar5 = 7;
              goto LAB_00fcf06c;
            }
            uVar2 = uVar8 + 0x18;
            lVar6 = FUN_00fafe64(uVar2);
            if (lVar6 == 0) goto LAB_00fcefcc;
            if (local_68 < (long)(uVar8 + 0x38)) {
              local_b0 = 0;
            }
            else {
              iVar9 = 1;
              lVar10 = 0x20;
              local_b0 = 0;
              do {
                iVar5 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))
                                  (*(long **)(param_1 + 0x10),lVar6,uVar2 & 0xffffffff,lVar10);
                if (iVar5 != 0) {
LAB_00fcf20c:
                  FUN_00fb00a0(lVar6);
                  goto LAB_00fcf06c;
                }
                iVar5 = FUN_00fcf520(param_1,&local_8c,&local_90,lVar6 + 0x18,lVar6);
                if (iVar5 == 0) break;
                iVar5 = FUN_00fce4cc(param_1,iVar9,local_8c);
                if (iVar5 != 0) goto LAB_00fcf20c;
                if (local_90 != 0) {
                  local_b0 = *(undefined8 *)(param_1 + 0x60);
                  *(int *)(param_1 + 0x58) = iVar9;
                  *(int *)(param_1 + 0x5c) = local_90;
                  *(ushort *)(param_1 + 0x56) = (ushort)local_7e << 8 | (ushort)(uVar7 >> 0x10);
                }
                lVar10 = lVar10 + uVar2;
                iVar9 = iVar9 + 1;
              } while ((long)(uVar2 + lVar10) <= local_68);
            }
            FUN_00fb00a0(lVar6);
          }
          else {
LAB_00fcf008:
            local_b0 = 0;
          }
          *(undefined8 *)(param_1 + 0x60) = local_b0;
          FUN_00fce6a4(param_1);
          lVar6 = **(long **)(param_1 + 0x30);
          *(undefined4 *)(lVar6 + 0x60) = 0;
          *(undefined4 *)(lVar6 + 100) = 0;
          *(undefined4 *)(lVar6 + 0x68) = 0xffffffff;
          *(undefined4 *)(lVar6 + 0x6c) = 0xffffffff;
          *(undefined4 *)(lVar6 + 0x70) = 0xffffffff;
          *(undefined4 *)(lVar6 + 0x74) = 0xffffffff;
          if (*(int *)(param_1 + 0x58) != 0) {
            *(int *)(lVar6 + 0x68) = *(int *)(param_1 + 0x58);
          }
          if (*(int *)(param_1 + 0x5c) != 0) {
            FUN_00fb2bac(0x11b,"recovered %d frames from WAL file %s",
                         *(undefined4 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x78));
          }
          iVar5 = 0;
        }
LAB_00fcf06c:
        if (*(char *)(param_1 + 0x3f) == '\0') {
          (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),iVar1,iVar3,9);
        }
      }
      bVar4 = false;
      *param_2 = 1;
    }
  }
  else {
    bVar4 = false;
  }
  *(undefined1 *)(param_1 + 0x40) = 0;
  if (*(char *)(param_1 + 0x3f) == '\0') {
    (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),0,1,9);
  }
  if (!bVar4) {
    return iVar5;
  }
LAB_00fcf0c8:
  if (*(int *)(param_1 + 0x48) != 0x2de218) {
    iVar5 = 0xe;
    FUN_00fb2bac(0xe,"cannot open file at line %d of [%.10s]",0xc72d,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  }
  return iVar5;
}

