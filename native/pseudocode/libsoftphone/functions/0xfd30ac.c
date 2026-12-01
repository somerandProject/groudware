// rea decompile_all
// name: FUN_00fd30ac
// address: 0xfd30ac
// body: available
// range: 0xfd30ac-0xfd3347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd30ac(undefined8 *param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 **ppuVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *local_160 [33];
  undefined1 auStack_58 [24];
  undefined1 *local_40 [6];
  
  puVar4 = (undefined1 *)*param_1;
  if (puVar4 == (undefined1 *)0x0) {
    puVar8 = (undefined1 *)0x0;
    local_160[0x1d] = (undefined1 *)0x0;
    local_160[0x1c] = (undefined1 *)0x0;
    local_160[0x1f] = (undefined1 *)0x0;
    local_160[0x1e] = (undefined1 *)0x0;
    local_160[0x19] = (undefined1 *)0x0;
    local_160[0x18] = (undefined1 *)0x0;
    local_160[0x1b] = (undefined1 *)0x0;
    local_160[0x1a] = (undefined1 *)0x0;
    local_160[0x15] = (undefined1 *)0x0;
    local_160[0x14] = (undefined1 *)0x0;
    local_160[0x17] = (undefined1 *)0x0;
    local_160[0x16] = (undefined1 *)0x0;
    local_160[0x11] = (undefined1 *)0x0;
    local_160[0x10] = (undefined1 *)0x0;
    local_160[0x13] = (undefined1 *)0x0;
    local_160[0x12] = (undefined1 *)0x0;
    local_160[0xd] = (undefined1 *)0x0;
    local_160[0xc] = (undefined1 *)0x0;
    local_160[0xf] = (undefined1 *)0x0;
    local_160[0xe] = (undefined1 *)0x0;
    local_160[9] = (undefined1 *)0x0;
    local_160[8] = (undefined1 *)0x0;
    local_160[0xb] = (undefined1 *)0x0;
    local_160[10] = (undefined1 *)0x0;
    local_160[5] = (undefined1 *)0x0;
    local_160[4] = (undefined1 *)0x0;
    local_160[7] = (undefined1 *)0x0;
    local_160[6] = (undefined1 *)0x0;
    local_160[1] = (undefined1 *)0x0;
    local_160[0] = (undefined1 *)0x0;
    local_160[3] = (undefined1 *)0x0;
    local_160[2] = (undefined1 *)0x0;
  }
  else {
    puVar8 = puVar4;
    do {
      puVar5 = *(undefined1 **)(puVar8 + 0x38);
      *(undefined1 **)(puVar8 + 0x18) = puVar5;
      puVar8 = puVar5;
    } while (puVar5 != (undefined1 *)0x0);
    local_160[0x1d] = (undefined1 *)0x0;
    local_160[0x1c] = (undefined1 *)0x0;
    local_160[0x1f] = (undefined1 *)0x0;
    local_160[0x1e] = (undefined1 *)0x0;
    local_160[0x19] = (undefined1 *)0x0;
    local_160[0x18] = (undefined1 *)0x0;
    local_160[0x1b] = (undefined1 *)0x0;
    local_160[0x1a] = (undefined1 *)0x0;
    local_160[0x15] = (undefined1 *)0x0;
    local_160[0x14] = (undefined1 *)0x0;
    local_160[0x17] = (undefined1 *)0x0;
    local_160[0x16] = (undefined1 *)0x0;
    local_160[0x11] = (undefined1 *)0x0;
    local_160[0x10] = (undefined1 *)0x0;
    local_160[0x13] = (undefined1 *)0x0;
    local_160[0x12] = (undefined1 *)0x0;
    local_160[0xd] = (undefined1 *)0x0;
    local_160[0xc] = (undefined1 *)0x0;
    local_160[0xf] = (undefined1 *)0x0;
    local_160[0xe] = (undefined1 *)0x0;
    local_160[9] = (undefined1 *)0x0;
    local_160[8] = (undefined1 *)0x0;
    local_160[0xb] = (undefined1 *)0x0;
    local_160[10] = (undefined1 *)0x0;
    local_160[5] = (undefined1 *)0x0;
    local_160[4] = (undefined1 *)0x0;
    local_160[7] = (undefined1 *)0x0;
    local_160[6] = (undefined1 *)0x0;
    local_160[1] = (undefined1 *)0x0;
    local_160[0] = (undefined1 *)0x0;
    local_160[3] = (undefined1 *)0x0;
    local_160[2] = (undefined1 *)0x0;
    if (puVar4 == (undefined1 *)0x0) {
      puVar8 = (undefined1 *)0x0;
    }
    else {
      do {
        lVar7 = 0;
        puVar5 = *(undefined1 **)(puVar4 + 0x18);
        *(undefined8 *)(puVar4 + 0x18) = 0;
        do {
          puVar8 = local_160[lVar7];
          if (puVar8 == (undefined1 *)0x0) {
            local_160[lVar7] = puVar4;
            puVar8 = local_160[0];
            goto joined_r0x00fd310c;
          }
          if (puVar4 == (undefined1 *)0x0) {
            ppuVar6 = local_40;
LAB_00fd312c:
            puVar4 = puVar8;
          }
          else {
            puVar9 = auStack_58;
            do {
              if (*(uint *)(puVar8 + 0x28) < *(uint *)(puVar4 + 0x28)) {
                *(undefined1 **)(puVar9 + 0x18) = puVar8;
                puVar1 = puVar4;
                puVar9 = puVar8;
                puVar8 = *(undefined1 **)(puVar8 + 0x18);
              }
              else {
                *(undefined1 **)(puVar9 + 0x18) = puVar4;
                puVar1 = *(undefined1 **)(puVar4 + 0x18);
                puVar9 = puVar4;
              }
              puVar4 = puVar1;
            } while ((puVar8 != (undefined1 *)0x0) && (puVar4 != (undefined1 *)0x0));
            ppuVar6 = (undefined1 **)(puVar9 + 0x18);
            if (puVar8 != (undefined1 *)0x0) goto LAB_00fd312c;
          }
          *ppuVar6 = puVar4;
          local_160[lVar7] = (undefined1 *)0x0;
          lVar7 = lVar7 + 1;
          puVar4 = local_40[0];
        } while (lVar7 != 0x1f);
        puVar4 = auStack_58;
        bVar2 = local_160[0x1f] != (undefined1 *)0x0;
        bVar3 = local_40[0] != (undefined1 *)0x0;
        puVar8 = local_40[0];
        if ((local_40[0] != (undefined1 *)0x0) && (local_160[0x1f] != (undefined1 *)0x0)) {
          puVar4 = auStack_58;
          do {
            if (*(uint *)(local_160[0x1f] + 0x28) < *(uint *)(puVar8 + 0x28)) {
              *(undefined1 **)(puVar4 + 0x18) = local_160[0x1f];
              puVar4 = local_160[0x1f];
              local_160[0x1f] = *(undefined1 **)(local_160[0x1f] + 0x18);
            }
            else {
              *(undefined1 **)(puVar4 + 0x18) = puVar8;
              puVar4 = puVar8;
              puVar8 = *(undefined1 **)(puVar8 + 0x18);
            }
            bVar2 = local_160[0x1f] != (undefined1 *)0x0;
            bVar3 = puVar8 != (undefined1 *)0x0;
          } while ((local_160[0x1f] != (undefined1 *)0x0) && (puVar8 != (undefined1 *)0x0));
        }
        if (!bVar3) {
          puVar8 = (undefined1 *)0x0;
        }
        if (!bVar2) {
          local_160[0x1f] = puVar8;
        }
        *(undefined1 **)(puVar4 + 0x18) = local_160[0x1f];
        local_160[0x1f] = local_40[0];
        puVar8 = local_160[0];
joined_r0x00fd310c:
        puVar4 = puVar5;
        local_160[0] = puVar8;
      } while (puVar5 != (undefined1 *)0x0);
    }
  }
  lVar7 = 1;
  do {
    puVar5 = local_160[lVar7];
    bVar2 = puVar8 != (undefined1 *)0x0;
    puVar4 = auStack_58;
    bVar3 = puVar5 != (undefined1 *)0x0;
    if ((puVar8 != (undefined1 *)0x0) && (puVar5 != (undefined1 *)0x0)) {
      puVar4 = auStack_58;
      puVar9 = puVar5;
      do {
        if (*(uint *)(puVar8 + 0x28) < *(uint *)(puVar9 + 0x28)) {
          *(undefined1 **)(puVar4 + 0x18) = puVar8;
          puVar4 = puVar8;
          puVar8 = *(undefined1 **)(puVar8 + 0x18);
          puVar5 = puVar9;
        }
        else {
          *(undefined1 **)(puVar4 + 0x18) = puVar9;
          puVar5 = *(undefined1 **)(puVar9 + 0x18);
          puVar4 = puVar9;
        }
        bVar2 = puVar8 != (undefined1 *)0x0;
        bVar3 = puVar5 != (undefined1 *)0x0;
      } while ((puVar8 != (undefined1 *)0x0) && (puVar9 = puVar5, puVar5 != (undefined1 *)0x0));
    }
    lVar7 = lVar7 + 1;
    if (!bVar3) {
      puVar5 = (undefined1 *)0x0;
    }
    if (!bVar2) {
      puVar8 = puVar5;
    }
    *(undefined1 **)(puVar4 + 0x18) = puVar8;
    puVar8 = local_40[0];
  } while (lVar7 != 0x20);
  return;
}

