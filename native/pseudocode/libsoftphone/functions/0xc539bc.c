// rea decompile_all
// name: FUN_00c539bc
// address: 0xc539bc
// body: available
// range: 0xc539bc-0xc53ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c539bc(undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long *local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  
  lVar4 = DAT_014693a0;
  local_70 = (long *)0x0;
  local_68 = (long *)0x0;
  local_80 = (long *)0x0;
  local_78 = (long *)0x0;
  uVar2 = *(uint *)(DAT_014693a0 + 1000);
  if (0 < (int)uVar2) {
    plVar7 = (long *)0x0;
    plVar9 = (long *)0x0;
    plVar11 = (long *)0x0;
    plVar13 = (long *)0x0;
    uVar10 = 0;
    lVar1 = DAT_014693a0 + 0x358;
LAB_00c53a28:
    lVar8 = 0;
LAB_00c53a34:
    do {
                    /* try { // try from 00c53a34 to 00c53a3f has its CatchHandler @ 00c53ef0 */
      iVar5 = FUN_00906760(lVar1,uVar10 & 0xffffffff);
      if (iVar5 <= lVar8) goto LAB_00c53a1c;
      plVar12 = *(long **)(*(long *)(*(long *)(*(long *)(lVar4 + 0x3e0) + uVar10 * 0x20 + 0x10) + 8)
                          + lVar8 * 8);
                    /* try { // try from 00c53a64 to 00c53a6b has its CatchHandler @ 00c53ef4 */
      iVar5 = (**(code **)(*plVar12 + 0xa0))(plVar12);
      if (3 < iVar5 - 4U) {
        if (iVar5 - 1U < 2) {
          plVar11 = (long *)plVar12[1];
          if (plVar11 != (long *)0x0) {
            *(int *)((long)plVar11 + 0xa4) = *(int *)((long)plVar11 + 0xa4) + 2;
          }
          if (local_80 != (long *)0x0) {
            if ((int)local_80[0x14] - 1U < 2) {
                    /* try { // try from 00c53b34 to 00c53b3b has its CatchHandler @ 00c53ee4 */
              FUN_0096ea60(local_80);
            }
            iVar5 = *(int *)((long)local_80 + 0xa4);
            iVar3 = iVar5 + -1;
            *(int *)((long)local_80 + 0xa4) = iVar3;
            if (iVar3 == 0 || iVar5 < 1) {
              (**(code **)(*local_80 + 8))(local_80);
            }
          }
          local_80 = plVar11;
          if (plVar11 == (long *)0x0) {
            lVar8 = lVar8 + 1;
            goto LAB_00c53a34;
          }
          if ((int)plVar11[0x14] - 1U < 2) {
                    /* try { // try from 00c53b70 to 00c53b77 has its CatchHandler @ 00c53ee0 */
            FUN_0096ea60(plVar11);
          }
          iVar5 = *(int *)((long)plVar11 + 0xa4);
          plVar12 = plVar11;
LAB_00c53c9c:
          *(int *)((long)plVar12 + 0xa4) = iVar5 + -1;
          if (iVar5 + -1 == 0 || iVar5 < 1) {
            (**(code **)(*plVar12 + 8))(plVar12);
          }
        }
        else {
          if (iVar5 == 10) {
            plVar13 = (long *)plVar12[1];
            if (plVar13 != (long *)0x0) {
              *(int *)((long)plVar13 + 0xa4) = *(int *)((long)plVar13 + 0xa4) + 2;
            }
            if (local_70 != (long *)0x0) {
              if ((int)local_70[0x14] - 1U < 2) {
                    /* try { // try from 00c53bbc to 00c53bc3 has its CatchHandler @ 00c53edc */
                FUN_0096ea60(local_70);
              }
              iVar5 = *(int *)((long)local_70 + 0xa4);
              iVar3 = iVar5 + -1;
              *(int *)((long)local_70 + 0xa4) = iVar3;
              if (iVar3 == 0 || iVar5 < 1) {
                (**(code **)(*local_70 + 8))(local_70);
              }
            }
            local_70 = plVar13;
            if (plVar13 != (long *)0x0) {
              if ((int)plVar13[0x14] - 1U < 2) {
                    /* try { // try from 00c53bf8 to 00c53bff has its CatchHandler @ 00c53ed8 */
                FUN_0096ea60(plVar13);
              }
              iVar5 = *(int *)((long)plVar13 + 0xa4);
              plVar12 = plVar13;
              goto LAB_00c53c9c;
            }
            lVar8 = lVar8 + 1;
            goto LAB_00c53a34;
          }
                    /* try { // try from 00c53c18 to 00c53c1b has its CatchHandler @ 00c53ef4 */
          uVar6 = FUN_00902a14();
          if ((uVar6 & 1) != 0) {
            plVar7 = (long *)plVar12[1];
            if (plVar7 != (long *)0x0) {
              *(int *)((long)plVar7 + 0xa4) = *(int *)((long)plVar7 + 0xa4) + 2;
            }
            if (local_68 != (long *)0x0) {
              if ((int)local_68[0x14] - 1U < 2) {
                    /* try { // try from 00c53c50 to 00c53c57 has its CatchHandler @ 00c53ed4 */
                FUN_0096ea60(local_68);
              }
              iVar5 = *(int *)((long)local_68 + 0xa4);
              iVar3 = iVar5 + -1;
              *(int *)((long)local_68 + 0xa4) = iVar3;
              if (iVar3 == 0 || iVar5 < 1) {
                (**(code **)(*local_68 + 8))(local_68);
              }
            }
            local_68 = plVar7;
            if (plVar7 != (long *)0x0) {
              if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 00c53c8c to 00c53c93 has its CatchHandler @ 00c53ed0 */
                FUN_0096ea60(plVar7);
              }
              iVar5 = *(int *)((long)plVar7 + 0xa4);
              plVar12 = plVar7;
              goto LAB_00c53c9c;
            }
            lVar8 = lVar8 + 1;
            goto LAB_00c53a34;
          }
        }
        lVar8 = lVar8 + 1;
        goto LAB_00c53a34;
      }
      plVar9 = (long *)plVar12[1];
      if (plVar9 != (long *)0x0) {
        *(int *)((long)plVar9 + 0xa4) = *(int *)((long)plVar9 + 0xa4) + 2;
      }
      if (local_78 != (long *)0x0) {
        if ((int)local_78[0x14] - 1U < 2) {
                    /* try { // try from 00c53aa8 to 00c53aaf has its CatchHandler @ 00c53eec */
          FUN_0096ea60(local_78);
        }
        iVar5 = *(int *)((long)local_78 + 0xa4);
        iVar3 = iVar5 + -1;
        *(int *)((long)local_78 + 0xa4) = iVar3;
        if (iVar3 == 0 || iVar5 < 1) {
          (**(code **)(*local_78 + 8))(local_78);
        }
      }
      local_78 = plVar9;
      if (plVar9 != (long *)0x0) {
        if ((int)plVar9[0x14] - 1U < 2) {
                    /* try { // try from 00c53ae4 to 00c53aeb has its CatchHandler @ 00c53ee8 */
          FUN_0096ea60(plVar9);
        }
        iVar5 = *(int *)((long)plVar9 + 0xa4);
        plVar12 = plVar9;
        goto LAB_00c53c9c;
      }
      lVar8 = lVar8 + 1;
    } while( true );
  }
  local_68 = (long *)0x0;
  plVar7 = (long *)0x0;
LAB_00c53cf8:
  *param_1 = local_68;
  goto LAB_00c53d9c;
LAB_00c53a1c:
  uVar10 = uVar10 + 1;
  if (uVar10 == uVar2) goto LAB_00c53ce0;
  goto LAB_00c53a28;
LAB_00c53ce0:
  if (plVar13 == (long *)0x0) {
    if (plVar11 != (long *)0x0) {
      if (local_80 != (long *)0x0) {
        plVar13 = local_80;
        goto LAB_00c53d10;
      }
      plVar13 = (long *)0x0;
      plVar11 = local_80;
      goto LAB_00c53d1c;
    }
    if (plVar9 == (long *)0x0) {
      if ((plVar7 == (long *)0x0) || (plVar7 = local_68, local_68 == (long *)0x0)) {
        local_68 = (long *)0x0;
      }
      else {
        *(int *)((long)local_68 + 0xa4) = *(int *)((long)local_68 + 0xa4) + 1;
      }
      goto LAB_00c53cf8;
    }
    if (local_78 == (long *)0x0) {
      plVar9 = (long *)0x0;
    }
    else {
      *(int *)((long)local_78 + 0xa4) = *(int *)((long)local_78 + 0xa4) + 1;
      plVar9 = local_78;
    }
    *param_1 = plVar9;
    plVar9 = local_78;
  }
  else {
    plVar13 = local_70;
    local_80 = plVar11;
    if (local_70 != (long *)0x0) {
LAB_00c53d10:
      *(int *)((long)plVar13 + 0xa4) = *(int *)((long)plVar13 + 0xa4) + 1;
      plVar11 = local_80;
    }
LAB_00c53d1c:
    *param_1 = plVar13;
    if (plVar11 != (long *)0x0) {
      if ((int)plVar11[0x14] - 1U < 2) {
                    /* try { // try from 00c53d38 to 00c53d3f has its CatchHandler @ 00c53ec4 */
        FUN_0096ea60(plVar11);
      }
      iVar5 = *(int *)((long)plVar11 + 0xa4);
      iVar3 = iVar5 + -1;
      *(int *)((long)plVar11 + 0xa4) = iVar3;
      if (iVar3 == 0 || iVar5 < 1) {
        (**(code **)(*plVar11 + 8))(plVar11);
      }
    }
  }
  if (plVar9 != (long *)0x0) {
    if ((int)plVar9[0x14] - 1U < 2) {
                    /* try { // try from 00c53d74 to 00c53d7b has its CatchHandler @ 00c53ec0 */
      FUN_0096ea60(plVar9);
    }
    iVar5 = *(int *)((long)plVar9 + 0xa4);
    iVar3 = iVar5 + -1;
    *(int *)((long)plVar9 + 0xa4) = iVar3;
    if (iVar3 == 0 || iVar5 < 1) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
  }
LAB_00c53d9c:
  if (local_70 != (long *)0x0) {
    if ((int)local_70[0x14] - 1U < 2) {
                    /* try { // try from 00c53db4 to 00c53dbb has its CatchHandler @ 00c53ecc */
      FUN_0096ea60(local_70);
    }
    iVar5 = *(int *)((long)local_70 + 0xa4);
    iVar3 = iVar5 + -1;
    *(int *)((long)local_70 + 0xa4) = iVar3;
    if (iVar3 == 0 || iVar5 < 1) {
      (**(code **)(*local_70 + 8))(local_70);
    }
  }
  if (plVar7 != (long *)0x0) {
    if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 00c53df0 to 00c53df7 has its CatchHandler @ 00c53ec8 */
      FUN_0096ea60(plVar7);
    }
    iVar5 = *(int *)((long)plVar7 + 0xa4);
    iVar3 = iVar5 + -1;
    *(int *)((long)plVar7 + 0xa4) = iVar3;
    if (iVar3 == 0 || iVar5 < 1) {
                    /* WARNING: Could not recover jumptable at 0x00c53e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 8))(plVar7);
      return;
    }
  }
  return;
}

