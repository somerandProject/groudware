// rea decompile_all
// name: FUN_00ff2c10
// address: 0xff2c10
// body: available
// range: 0xff2c10-0xff2dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff2c10(long *param_1)

{
  long *plVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  long **pplVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  long *local_170 [41];
  long lStack_28;
  long *local_20;
  
  local_170[0x25] = (long *)0x0;
  local_170[0x24] = (long *)0x0;
  local_170[0x27] = (long *)0x0;
  local_170[0x26] = (long *)0x0;
  local_170[0x21] = (long *)0x0;
  local_170[0x20] = (long *)0x0;
  local_170[0x23] = (long *)0x0;
  local_170[0x22] = (long *)0x0;
  local_170[0x1d] = (long *)0x0;
  local_170[0x1c] = (long *)0x0;
  local_170[0x1f] = (long *)0x0;
  local_170[0x1e] = (long *)0x0;
  local_170[0x19] = (long *)0x0;
  local_170[0x18] = (long *)0x0;
  local_170[0x1b] = (long *)0x0;
  local_170[0x1a] = (long *)0x0;
  local_170[0x15] = (long *)0x0;
  local_170[0x14] = (long *)0x0;
  local_170[0x17] = (long *)0x0;
  local_170[0x16] = (long *)0x0;
  local_170[0x11] = (long *)0x0;
  local_170[0x10] = (long *)0x0;
  local_170[0x13] = (long *)0x0;
  local_170[0x12] = (long *)0x0;
  local_170[0xd] = (long *)0x0;
  local_170[0xc] = (long *)0x0;
  local_170[0xf] = (long *)0x0;
  local_170[0xe] = (long *)0x0;
  local_170[9] = (long *)0x0;
  local_170[8] = (long *)0x0;
  local_170[0xb] = (long *)0x0;
  local_170[10] = (long *)0x0;
  local_170[5] = (long *)0x0;
  local_170[4] = (long *)0x0;
  local_170[7] = (long *)0x0;
  local_170[6] = (long *)0x0;
  local_170[1] = (long *)0x0;
  local_170[0] = (long *)0x0;
  local_170[3] = (long *)0x0;
  local_170[2] = (long *)0x0;
  if (param_1 == (long *)0x0) {
LAB_00ff2d14:
    lVar3 = 0;
    plVar4 = (long *)0x0;
    do {
      plVar7 = local_170[lVar3];
      bVar2 = plVar4 != (long *)0x0;
      plVar8 = &lStack_28;
      if ((plVar4 != (long *)0x0) && (plVar7 != (long *)0x0)) {
        plVar8 = &lStack_28;
        do {
          if (*plVar4 < *plVar7) {
            plVar8[1] = (long)plVar4;
            plVar8 = plVar4;
            plVar4 = (long *)plVar4[1];
          }
          else if (*plVar7 < *plVar4) {
            plVar8[1] = (long)plVar7;
            plVar8 = plVar7;
            plVar7 = (long *)plVar7[1];
          }
          else {
            plVar4 = (long *)plVar4[1];
          }
          bVar2 = plVar4 != (long *)0x0;
        } while ((plVar4 != (long *)0x0) && (plVar7 != (long *)0x0));
      }
      lVar3 = lVar3 + 1;
      if (!bVar2) {
        plVar4 = plVar7;
      }
      plVar8[1] = (long)plVar4;
      plVar4 = local_20;
    } while (lVar3 != 0x28);
    return;
  }
  do {
    plVar4 = (long *)param_1[1];
    param_1[1] = 0;
    if (local_170[0] == (long *)0x0) {
      pplVar5 = local_170;
    }
    else {
      uVar6 = 0;
      pplVar5 = local_170;
      plVar8 = local_170[0];
      do {
        plVar7 = &lStack_28;
        if (param_1 == (long *)0x0) {
LAB_00ff2c68:
          param_1 = plVar8;
        }
        else {
          do {
            plVar1 = param_1;
            if (*plVar8 < *param_1) {
              plVar7[1] = (long)plVar8;
              plVar7 = plVar8;
              plVar8 = (long *)plVar8[1];
            }
            else if (*param_1 < *plVar8) {
              plVar7[1] = (long)param_1;
              plVar1 = (long *)param_1[1];
              plVar7 = param_1;
            }
            else {
              plVar8 = (long *)plVar8[1];
            }
            param_1 = plVar1;
          } while ((plVar8 != (long *)0x0) && (param_1 != (long *)0x0));
          if (plVar8 != (long *)0x0) goto LAB_00ff2c68;
        }
        uVar6 = uVar6 + 1;
        plVar7[1] = (long)param_1;
        *pplVar5 = (long *)0x0;
        pplVar5 = local_170 + uVar6;
        plVar8 = *pplVar5;
        param_1 = local_20;
      } while (plVar8 != (long *)0x0);
    }
    *pplVar5 = param_1;
    if (plVar4 == (long *)0x0) goto LAB_00ff2d14;
    param_1 = plVar4;
  } while( true );
}

