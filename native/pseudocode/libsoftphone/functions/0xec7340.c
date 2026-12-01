// rea decompile_all
// name: FUN_00ec7340
// address: 0xec7340
// body: available
// range: 0xec7340-0xec750f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ec7340(long param_1)

{
  byte *__s1;
  int iVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  void *__s1_00;
  byte *pbVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 *local_50;
  undefined4 local_48;
  
  uVar6 = *(uint *)(param_1 + 0x28);
  if (uVar6 != 0) {
    uVar7 = 0;
    lVar8 = *(long *)(param_1 + 0x20);
    do {
      __s1_00 = (void *)**(undefined8 **)(lVar8 + uVar7 * 8);
      iVar1 = *(int *)((long)__s1_00 + -4);
      bVar3 = iVar1 == 0x1f;
      iVar4 = iVar1;
      if (0x1e < iVar1) {
        iVar4 = 0x1f;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(__s1_00,"acrobits:expect-more-candidates",(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar1 == 0x1f;
        }
      }
      if (bVar3) {
        if ((-1 < (int)uVar7) && ((int)uVar7 < (int)uVar6)) {
          pbVar5 = *(byte **)(*(long *)(lVar8 + uVar7 * 8) + 8);
          if (*(int *)(pbVar5 + -4) != 0) {
            FUN_013a0a00(1,pbVar5 + -8);
          }
          goto LAB_00ec7400;
        }
        break;
      }
      uVar7 = uVar7 + 1;
    } while (uVar6 != uVar7);
  }
  local_48 = 4;
  local_50 = &DAT_00299a80;
  pbVar5 = (byte *)FUN_0121b4a8(&local_50);
LAB_00ec7400:
  bVar3 = false;
  iVar4 = *(int *)(pbVar5 + -4);
  __s1 = (byte *)&DAT_002bc31a;
  if (pbVar5 != (byte *)0x0) {
    __s1 = pbVar5;
  }
  if (iVar4 == 0) {
    return false;
  }
  if (iVar4 == 1) {
    iVar4 = memcmp(__s1,&DAT_002930b0,1);
    bVar3 = iVar4 == 0;
  }
  else if (iVar4 == 5) {
    bVar2 = __s1[4];
    uVar6 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar6 = (uint)bVar2;
    }
    if (uVar6 == 0x65) {
      bVar2 = __s1[3];
      uVar6 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar6 = (uint)bVar2;
      }
      if (uVar6 == 0x73) {
        bVar2 = __s1[2];
        uVar6 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar6 = (uint)bVar2;
        }
        if (uVar6 == 0x6c) {
          bVar2 = __s1[1];
          uVar6 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar6 = (uint)bVar2;
          }
          if (uVar6 == 0x61) {
            bVar2 = *__s1;
            uVar6 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar6 = (uint)bVar2;
            }
            bVar3 = uVar6 == 0x66;
            goto LAB_00ec74d4;
          }
        }
      }
    }
    bVar3 = false;
  }
LAB_00ec74d4:
  iVar4 = FUN_013a0a00(0xffffffff,pbVar5 + -8);
  if (iVar4 == 1) {
    operator_delete__(pbVar5 + -8);
  }
  return bVar3;
}

