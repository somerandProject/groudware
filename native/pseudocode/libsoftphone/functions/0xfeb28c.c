// rea decompile_all
// name: FUN_00feb28c
// address: 0xfeb28c
// body: available
// range: 0xfeb28c-0xfeb4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00feb28c(long param_1,long param_2,undefined2 *param_3)

{
  uint *puVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  long local_78;
  undefined1 auStack_70 [16];
  int local_60;
  ushort local_5c;
  ushort local_5a;
  undefined2 local_58;
  uint local_34;
  
  plVar8 = *(long **)(param_1 + 0x48);
  FUN_00fd60ac(param_1,param_2,auStack_70);
  *param_3 = local_58;
  if ((ulong)local_5a != 0) {
    puVar1 = (uint *)(param_2 + (ulong)local_5a);
    if (*(long *)(param_1 + 0x50) + (ulong)*(ushort *)(param_1 + 0x14) < (long)puVar1 + 3U) {
      uVar7 = 0xe5b5;
LAB_00feb304:
      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar7,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      return 0xb;
    }
    uVar3 = *(int *)((long)plVar8 + 0x34) - 4;
    uVar9 = ~(uint)local_5c + local_60 + uVar3;
    if (uVar3 <= uVar9) {
      uVar11 = 0;
      if (uVar3 != 0) {
        uVar11 = uVar9 / uVar3;
      }
      uVar9 = *puVar1;
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
      do {
        local_34 = 0;
        local_78 = 0;
        if ((uVar9 < 2) || (*(uint *)((long)plVar8 + 0x3c) < uVar9)) {
          uVar7 = 0xe5c3;
          goto LAB_00feb304;
        }
        uVar11 = uVar11 - 1;
        if (uVar11 == 0) {
LAB_00feb3bc:
          lVar10 = *plVar8;
          lVar5 = (*DAT_0141bcc0)(*(undefined8 *)(*(long *)(lVar10 + 0x110) + 0x40),uVar9,0);
          if (lVar5 != 0) {
            plVar6 = *(long **)(lVar5 + 8);
            lVar10 = *(long *)(lVar10 + 0x110);
            if (*plVar6 == 0) {
              plVar6 = (long *)FUN_00fd36f0(lVar10,uVar9,lVar5);
              if (plVar6 == (long *)0x0) goto LAB_00feb46c;
            }
            else {
              sVar2 = *(short *)((long)plVar6 + 0x2e);
              if (sVar2 == 0) {
                *(int *)(lVar10 + 0x18) = *(int *)(lVar10 + 0x18) + 1;
              }
              *(short *)((long)plVar6 + 0x2e) = sVar2 + 1;
            }
            lVar5 = plVar6[1];
            local_78 = plVar6[2];
            *(long **)(local_78 + 0x68) = plVar6;
            *(long **)(local_78 + 0x48) = plVar8;
            *(long *)(local_78 + 0x50) = lVar5;
            *(uint *)(local_78 + 0x70) = uVar9;
            *(undefined1 *)(local_78 + 6) = 0;
            goto LAB_00feb438;
          }
LAB_00feb46c:
          local_78 = 0;
LAB_00feb474:
          iVar4 = FUN_00fed578(plVar8,local_78,uVar9);
        }
        else {
          iVar4 = FUN_00fd68ac(plVar8,uVar9,&local_78,&local_34);
          if (iVar4 != 0) {
            return iVar4;
          }
          if (local_78 == 0) goto LAB_00feb3bc;
LAB_00feb438:
          if (*(short *)(*(long *)(local_78 + 0x68) + 0x2e) == 1) goto LAB_00feb474;
          iVar4 = 0xb;
          FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xe5d7,
                       "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
        }
        if ((local_78 != 0) && (*(long *)(local_78 + 0x68) != 0)) {
          FUN_00fd35fc();
        }
        if (iVar4 != 0) {
          return iVar4;
        }
        uVar9 = local_34;
      } while (uVar11 != 0);
    }
  }
  return 0;
}

