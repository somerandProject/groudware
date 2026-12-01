// rea decompile_all
// name: FUN_00fed578
// address: 0xfed578
// body: available
// range: 0xfed578-0xfed967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fed578(long *param_1,undefined1 *param_2,uint param_3)

{
  undefined8 uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  undefined1 uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  uint local_5c;
  long local_58;
  
  lVar12 = param_1[3];
  if (param_2 == (undefined1 *)0x0) {
    lVar10 = *param_1;
    lVar8 = (*DAT_0141bcc0)(*(undefined8 *)(*(long *)(lVar10 + 0x110) + 0x40),param_3,0);
    if (lVar8 == 0) {
LAB_00fed654:
      param_2 = (undefined1 *)0x0;
    }
    else {
      plVar7 = *(long **)(lVar8 + 8);
      lVar10 = *(long *)(lVar10 + 0x110);
      if (*plVar7 == 0) {
        plVar7 = (long *)FUN_00fd36f0(lVar10,param_3,lVar8);
        if (plVar7 == (long *)0x0) goto LAB_00fed654;
      }
      else {
        sVar2 = *(short *)((long)plVar7 + 0x2e);
        if (sVar2 == 0) {
          *(int *)(lVar10 + 0x18) = *(int *)(lVar10 + 0x18) + 1;
        }
        *(short *)((long)plVar7 + 0x2e) = sVar2 + 1;
        if (param_3 == 1) {
          *(long **)(lVar10 + 0x48) = plVar7;
        }
      }
      lVar8 = plVar7[1];
      param_2 = (undefined1 *)plVar7[2];
      uVar9 = 100;
      if (param_3 != 1) {
        uVar9 = 0;
      }
      *(long **)(param_2 + 0x68) = plVar7;
      *(long **)(param_2 + 0x48) = param_1;
      *(long *)(param_2 + 0x50) = lVar8;
      *(uint *)(param_2 + 0x70) = param_3;
      param_2[6] = uVar9;
    }
  }
  else {
    *(short *)(*(long *)(param_2 + 0x68) + 0x2e) = *(short *)(*(long *)(param_2 + 0x68) + 0x2e) + 1;
  }
  lVar8 = *(long *)(*(long *)(lVar12 + 0x68) + 0x20);
  if (*(uint *)(lVar8 + 0xbc) < *(uint *)(lVar8 + 0xb8)) {
    local_5c = FUN_00fd4de0();
  }
  else {
    local_5c = FUN_00fd5378();
  }
  if (local_5c == 0) {
    uVar11 = *(uint *)(*(long *)(lVar12 + 0x50) + 0x24);
    uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
    uVar6 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar11 = uVar6 + 1;
    uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
    *(uint *)(*(long *)(lVar12 + 0x50) + 0x24) = uVar11 >> 0x10 | uVar11 << 0x10;
    if ((*(ushort *)((long)param_1 + 0x26) >> 2 & 1) == 0) {
LAB_00fed74c:
      if ((*(char *)((long)param_1 + 0x21) != '\0') &&
         (FUN_00fd7bac(param_1,param_3,2,0,&local_5c), local_5c != 0)) goto LAB_00fed684;
      if (uVar6 == 0) {
        lVar8 = 0;
        uVar11 = 0;
LAB_00fed7ac:
        if (param_2 == (undefined1 *)0x0) {
          uVar6 = FUN_00fb577c(*param_1,param_3,&local_58,0);
          if (uVar6 != 0) goto LAB_00fed698;
          uVar1 = *(undefined8 *)(local_58 + 8);
          param_2 = *(undefined1 **)(local_58 + 0x10);
          *(long *)(param_2 + 0x68) = local_58;
          uVar9 = 100;
          if (param_3 != 1) {
            uVar9 = 0;
          }
          *(long **)(param_2 + 0x48) = param_1;
          *(undefined8 *)(param_2 + 0x50) = uVar1;
          *(uint *)(param_2 + 0x70) = param_3;
          param_2[6] = uVar9;
        }
        if (*(uint *)(*(long *)(*(long *)(param_2 + 0x68) + 0x20) + 0xbc) <
            *(uint *)(*(long *)(*(long *)(param_2 + 0x68) + 0x20) + 0xb8)) {
          local_5c = FUN_00fd4de0();
        }
        else {
          local_5c = FUN_00fd5378();
        }
        uVar6 = local_5c;
        if (local_5c == 0) {
          uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
          **(uint **)(param_2 + 0x50) = uVar11 >> 0x10 | uVar11 << 0x10;
          uVar11 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
          *(undefined4 *)(*(long *)(param_2 + 0x50) + 4) = 0;
          *(uint *)(*(long *)(lVar12 + 0x50) + 0x20) = uVar11 >> 0x10 | uVar11 << 0x10;
        }
        goto LAB_00fed68c;
      }
      uVar11 = *(uint *)(*(long *)(lVar12 + 0x50) + 0x20);
      uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
      uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar6 = FUN_00fb577c(*param_1,uVar11,&local_58,0);
      if (uVar6 == 0) {
        uVar9 = 100;
        if (uVar11 != 1) {
          uVar9 = 0;
        }
        lVar10 = *(long *)(local_58 + 8);
        lVar8 = *(long *)(local_58 + 0x10);
        *(long *)(lVar8 + 0x68) = local_58;
        *(long **)(lVar8 + 0x48) = param_1;
        *(long *)(lVar8 + 0x50) = lVar10;
        *(uint *)(lVar8 + 0x70) = uVar11;
        *(undefined1 *)(lVar8 + 6) = uVar9;
        uVar6 = *(uint *)(lVar10 + 4);
        uVar3 = *(uint *)((long)param_1 + 0x34) >> 2;
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        uVar4 = uVar6 >> 0x10 | uVar6 << 0x10;
        if (uVar3 - 2 < uVar4) {
          FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xe558,
                       "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
          local_5c = 0xb;
          uVar6 = 0xb;
        }
        else {
          if (uVar3 - 8 <= uVar4) goto LAB_00fed7ac;
          uVar6 = FUN_00fb62e0();
          if (uVar6 == 0) {
            uVar11 = (uVar4 + 1 & 0xff00ff00) >> 8 | (uVar4 + 1 & 0xff00ff) << 8;
            *(uint *)(*(long *)(lVar8 + 0x50) + 4) = uVar11 >> 0x10 | uVar11 << 0x10;
            uVar11 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
            *(uint *)(*(long *)(lVar8 + 0x50) + (ulong)(uVar4 * 4 + 8)) =
                 uVar11 >> 0x10 | uVar11 << 0x10;
            if ((param_2 != (undefined1 *)0x0) &&
               ((*(ushort *)((long)param_1 + 0x26) >> 2 & 1) == 0)) {
              lVar12 = *(long *)(param_2 + 0x68);
              if (((*(ushort *)(lVar12 + 0x2c) >> 1 & 1) != 0) &&
                 (*(int *)(*(long *)(lVar12 + 0x20) + 0x80) == 0)) {
                *(ushort *)(lVar12 + 0x2c) = *(ushort *)(lVar12 + 0x2c) | 0x20;
              }
            }
            local_5c = FUN_00fed968(param_1,param_3);
            uVar6 = local_5c;
          }
        }
      }
      else {
        lVar8 = 0;
        local_5c = uVar6;
      }
      goto joined_r0x00fed830;
    }
    if (param_2 == (undefined1 *)0x0) {
      iVar5 = FUN_00fb577c(*param_1,param_3,&local_58,0);
      if (iVar5 != 0) {
        return iVar5;
      }
      uVar1 = *(undefined8 *)(local_58 + 8);
      param_2 = *(undefined1 **)(local_58 + 0x10);
      *(long *)(param_2 + 0x68) = local_58;
      uVar9 = 100;
      if (param_3 != 1) {
        uVar9 = 0;
      }
      *(long **)(param_2 + 0x48) = param_1;
      *(undefined8 *)(param_2 + 0x50) = uVar1;
      *(uint *)(param_2 + 0x70) = param_3;
      param_2[6] = uVar9;
    }
    if (*(uint *)(*(long *)(*(long *)(param_2 + 0x68) + 0x20) + 0xbc) <
        *(uint *)(*(long *)(*(long *)(param_2 + 0x68) + 0x20) + 0xb8)) {
      local_5c = FUN_00fd4de0();
    }
    else {
      local_5c = FUN_00fd5378();
    }
    if (local_5c == 0) {
      memset(*(void **)(param_2 + 0x50),0,(ulong)*(uint *)(*(long *)(param_2 + 0x48) + 0x30));
      goto LAB_00fed74c;
    }
    lVar8 = 0;
    uVar6 = local_5c;
  }
  else {
LAB_00fed684:
    lVar8 = 0;
    uVar6 = local_5c;
joined_r0x00fed830:
    if (param_2 == (undefined1 *)0x0) goto LAB_00fed698;
  }
LAB_00fed68c:
  *param_2 = 0;
  FUN_00fd35fc(*(undefined8 *)(param_2 + 0x68));
LAB_00fed698:
  if (lVar8 != 0) {
    FUN_00fd35fc(*(undefined8 *)(lVar8 + 0x68));
  }
  return uVar6;
}

