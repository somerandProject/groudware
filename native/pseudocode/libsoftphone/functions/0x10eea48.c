// rea decompile_all
// name: FUN_010eea48
// address: 0x10eea48
// body: available
// range: 0x10eea48-0x10eeccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010eea48(undefined8 *param_1,long param_2)

{
  long lVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *local_80;
  undefined4 local_78;
  byte *local_70;
  int local_68;
  char *local_60;
  undefined4 local_58;
  
  if ((*(int *)(param_1 + 2) != 0 || *(int *)(param_1 + 4) != 0) && (param_1[5] == 0)) {
    iVar4 = 0;
    do {
      local_60 = "WWW-Authenticate";
      local_58 = 0x10;
      iVar4 = FUN_010f6a84((long *)(param_2 + 0x350),&local_60,iVar4);
      if (iVar4 == *(int *)(param_2 + 0x358)) {
        return;
      }
      lVar1 = *(long *)(param_2 + 0x350) + (long)iVar4 * 0x20;
      puVar7 = *(undefined4 **)(lVar1 + 0x10);
      local_78 = *(undefined4 *)(lVar1 + 0x18);
      local_80 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        local_80 = puVar7;
      }
      FUN_010f0020(&local_70,&local_80);
      pbVar2 = (byte *)&DAT_002bc31a;
      if (local_70 != (byte *)0x0) {
        pbVar2 = local_70;
      }
      if (local_68 == 5) {
        bVar3 = pbVar2[4];
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 == 99) {
          bVar3 = pbVar2[3];
          uVar6 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar6 = (uint)bVar3;
          }
          if (uVar6 == 0x69) {
            bVar3 = pbVar2[2];
            uVar6 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar6 = (uint)bVar3;
            }
            if (uVar6 == 0x73) {
              bVar3 = pbVar2[1];
              uVar6 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar6 = (uint)bVar3;
              }
              if (uVar6 == 0x61) {
                bVar3 = *pbVar2;
                uVar6 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar6 = (uint)bVar3;
                }
                if ((uVar6 == 0x62) &&
                   (((uVar5 = FUN_010e9fcc(param_2), (uVar5 & 1) == 0 &&
                     ((*(byte *)*param_1 & 1) != 0)) ||
                    ((uVar5 = FUN_010e9fcc(param_2), (uVar5 & 1) != 0 &&
                     ((*(byte *)*param_1 >> 1 & 1) != 0)))))) {
                    /* try { // try from 010eeac0 to 010eeac7 has its CatchHandler @ 010eecd4 */
                  FUN_010eee7c(param_1);
                }
              }
            }
          }
        }
      }
      else if (local_68 == 6) {
        bVar3 = pbVar2[5];
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 == 0x74) {
          bVar3 = pbVar2[4];
          uVar6 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar6 = (uint)bVar3;
          }
          if (uVar6 == 0x73) {
            bVar3 = pbVar2[3];
            uVar6 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar6 = (uint)bVar3;
            }
            if (uVar6 == 0x65) {
              bVar3 = pbVar2[2];
              uVar6 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar6 = (uint)bVar3;
              }
              if (uVar6 == 0x67) {
                bVar3 = pbVar2[1];
                uVar6 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar6 = (uint)bVar3;
                }
                if (uVar6 == 0x69) {
                  bVar3 = *pbVar2;
                  uVar6 = bVar3 | 0x20;
                  if (0x19 < bVar3 - 0x41) {
                    uVar6 = (uint)bVar3;
                  }
                  if ((uVar6 == 100) && ((*(byte *)*param_1 >> 2 & 1) != 0)) {
                    /* try { // try from 010eec04 to 010eec0b has its CatchHandler @ 010eecd0 */
                    FUN_010eece8(param_1);
                  }
                }
              }
            }
          }
        }
      }
      FUN_0121c4d4(&local_70);
      iVar4 = iVar4 + 1;
    } while (param_1[5] == 0);
  }
  return;
}

