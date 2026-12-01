// rea decompile_all
// name: FUN_00fb62f8
// address: 0xfb62f8
// body: available
// range: 0xfb62f8-0xfb6733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fb62f8(long param_1,byte *param_2,int param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  long *plVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  long local_58;
  uint local_34;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    return *(int *)(param_1 + 0x2c);
  }
  if (*(byte *)(param_1 + 0x14) < 3) {
    return 0;
  }
  if (*(char *)(param_1 + 0x13) == '\0') {
    if (*(long *)(param_1 + 0x118) == 0) {
      if ((*(char *)(param_1 + 0x16) == '\0') && (*(int *)(param_1 + 0x1c) != 0)) {
        iVar2 = FUN_00fb577c(param_1,1,&local_58,0);
        lVar4 = local_58;
        if (iVar2 != 0) {
          if (local_58 == 0) {
            return iVar2;
          }
LAB_00fb66e0:
          FUN_00fd35fc(lVar4);
          return iVar2;
        }
        if (*(uint *)(*(long *)(local_58 + 0x20) + 0xbc) <
            *(uint *)(*(long *)(local_58 + 0x20) + 0xb8)) {
          iVar2 = FUN_00fd4de0();
        }
        else {
          iVar2 = FUN_00fd5378(local_58);
        }
        if (iVar2 != 0) goto LAB_00fb66e0;
        uVar6 = *(uint *)(*(long *)(lVar4 + 0x20) + 0x88);
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        uVar6 = (uVar6 >> 0x10 | uVar6 << 0x10) + 1;
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
        *(uint *)(*(long *)(lVar4 + 8) + 0x18) = uVar6;
        *(uint *)(*(long *)(lVar4 + 8) + 0x5c) = uVar6;
        *(undefined4 *)(*(long *)(lVar4 + 8) + 0x60) = 0xae62d00;
        *(undefined1 *)(param_1 + 0x16) = 1;
        FUN_00fd35fc(lVar4);
      }
      if ((param_2 != (byte *)0x0) && (*(char *)(param_1 + 9) != '\x04')) {
        lVar4 = **(long **)(param_1 + 0x50);
        if (lVar4 != 0) {
          *(undefined1 *)(param_1 + 0x17) = 1;
          uVar6 = (uint)*param_2;
          if (*param_2 == 0) {
            uVar9 = 0;
            uVar11 = 0;
          }
          else {
            uVar9 = 0;
            uVar11 = 0;
            do {
              uVar11 = uVar11 + uVar6;
              uVar6 = (uint)param_2[uVar9 + 1];
              uVar9 = uVar9 + 1;
            } while (uVar6 != 0);
          }
          lVar10 = *(long *)(param_1 + 0x60);
          if (*(char *)(param_1 + 0xc) != '\0') {
            if (lVar10 != 0) {
              uVar5 = (ulong)*(uint *)(param_1 + 0xb8);
              lVar1 = 0;
              if (uVar5 != 0) {
                lVar1 = (lVar10 + -1) / (long)uVar5;
              }
              lVar10 = uVar5 + uVar5 * lVar1;
            }
            *(long *)(param_1 + 0x60) = lVar10;
          }
          iVar2 = 0;
          if (*(int *)(param_1 + 0xbc) != 0) {
            iVar2 = DAT_0141c028 / *(int *)(param_1 + 0xbc);
          }
          uVar6 = (iVar2 + 1U & 0xff00ff00) >> 8 | (iVar2 + 1U & 0xff00ff) << 8;
          local_34 = uVar6 >> 0x10 | uVar6 << 0x10;
          iVar2 = (**(code **)(lVar4 + 0x18))(*(long **)(param_1 + 0x50),&local_34,4,lVar10);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x18))
                            (*(long **)(param_1 + 0x50),param_2,uVar9 & 0xffffffff,lVar10 + 4);
          if (iVar2 != 0) {
            return iVar2;
          }
          lVar4 = lVar10 + 4 + (uVar9 & 0xffffffff);
          uVar8 = (uint)uVar9;
          uVar6 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
          local_34 = uVar6 >> 0x10 | uVar6 << 0x10;
          iVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x18))
                            (*(long **)(param_1 + 0x50),&local_34,4,lVar4);
          if (iVar2 != 0) {
            return iVar2;
          }
          uVar6 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
          local_34 = uVar6 >> 0x10 | uVar6 << 0x10;
          iVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x18))
                            (*(long **)(param_1 + 0x50),&local_34,4,lVar4 + 4);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x18))
                            (*(long **)(param_1 + 0x50),&DAT_002ff136,8,lVar4 + 8);
          if (iVar2 != 0) {
            return iVar2;
          }
          *(ulong *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + (ulong)(uVar8 + 0x14);
          iVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x30))
                            (*(long **)(param_1 + 0x50),&local_58);
          if (iVar2 != 0) {
            return iVar2;
          }
          if ((*(long *)(param_1 + 0x60) < local_58) &&
             (iVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x20))(), iVar2 != 0)) {
            return iVar2;
          }
        }
      }
      iVar2 = FUN_00fcd450(param_1,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar3 = FUN_00fd30ac(*(undefined8 *)(param_1 + 0x110));
      iVar2 = FUN_00fcd6a4(param_1,uVar3);
      if (iVar2 != 0) {
        return iVar2;
      }
      plVar7 = *(long **)(param_1 + 0x110);
      lVar4 = *plVar7;
      while (lVar4 != 0) {
        FUN_00fcd8f4();
        lVar4 = *plVar7;
      }
      uVar6 = *(uint *)(param_1 + 0x1c);
      if (*(uint *)(param_1 + 0x24) < uVar6) {
        iVar2 = 0;
        if (*(int *)(param_1 + 0xbc) != 0) {
          iVar2 = DAT_0141c028 / *(int *)(param_1 + 0xbc);
        }
        iVar2 = FUN_00fd3ad4(param_1,uVar6 - (uVar6 == iVar2 + 1U));
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      if (param_3 != 0) goto LAB_00fb634c;
      iVar2 = FUN_00fb6734(param_1,param_2);
    }
    else {
      lVar4 = FUN_00fd30ac(*(undefined8 *)(param_1 + 0x110));
      local_58 = 0;
      if (lVar4 == 0) {
        FUN_00fb577c(param_1,1,&local_58,0);
        lVar4 = local_58;
        *(undefined8 *)(local_58 + 0x18) = 0;
        iVar2 = FUN_00fccd54(param_1,local_58,*(undefined4 *)(param_1 + 0x1c),1);
        FUN_00fd35fc(lVar4);
      }
      else {
        iVar2 = FUN_00fccd54(param_1,lVar4,*(undefined4 *)(param_1 + 0x1c),1);
      }
      if (iVar2 == 0) {
        plVar7 = *(long **)(param_1 + 0x110);
        lVar4 = *plVar7;
        while (lVar4 != 0) {
          FUN_00fcd8f4();
          lVar4 = *plVar7;
        }
      }
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    for (lVar4 = *(long *)(param_1 + 0x70); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x40)) {
      *(undefined4 *)(lVar4 + 0x18) = 1;
    }
  }
LAB_00fb634c:
  if (*(long *)(param_1 + 0x118) == 0) {
    *(undefined1 *)(param_1 + 0x14) = 5;
    return 0;
  }
  return 0;
}

