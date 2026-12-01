// rea decompile_all
// name: FUN_010720dc
// address: 0x10720dc
// body: available
// range: 0x10720dc-0x1075747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010720dc(undefined8 *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  
  *param_1 = 0;
  param_1[1] = 0;
  if (param_2 < 0x9300000a00) {
    if (param_2 < 0x28000001b9) {
      if (param_2 < 0x1000000001) {
        if (param_2 < 0x100000018) {
          if (param_2 == 0x10000000c) {
                    /* try { // try from 01072d80 to 01072d8b has its CatchHandler @ 010758f8 */
            plVar5 = (long *)FUN_01075cec(param_1,2);
            uVar7 = 1;
            uVar8 = 6;
            do {
              do {
                uVar9 = (uint)uVar8;
                uVar4 = uVar8 & 1;
                uVar8 = uVar8 >> 1;
              } while (uVar4 == 0);
              uVar1 = uVar7;
              if (uVar7 <= uVar9) {
                uVar1 = uVar9;
                uVar9 = uVar7;
              }
              uVar7 = uVar9;
              uVar8 = (ulong)(uVar1 - uVar7);
            } while (uVar1 - uVar7 != 0);
            iVar3 = 0;
            if (uVar7 != 0) {
              iVar3 = 6 / (int)uVar7;
            }
            if (2 < uVar7 + 1) {
              uVar7 = 0;
            }
            iVar2 = (int)plVar5[1];
            local_28 = (long)iVar3 | (ulong)uVar7 << 0x20;
            if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072dec to 01072dfb has its CatchHandler @ 010758a4 */
              FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
            }
            else {
              *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
              *(int *)(plVar5 + 1) = iVar2 + 1;
            }
            uVar7 = 1;
            uVar8 = 2;
            do {
              do {
                uVar9 = (uint)uVar8;
                uVar4 = uVar8 & 1;
                uVar8 = uVar8 >> 1;
              } while (uVar4 == 0);
              uVar1 = uVar7;
              if (uVar7 <= uVar9) {
                uVar1 = uVar9;
                uVar9 = uVar7;
              }
              uVar7 = uVar9;
              uVar8 = (ulong)(uVar1 - uVar7);
            } while (uVar1 - uVar7 != 0);
            iVar3 = 0;
            if (uVar7 != 0) {
              iVar3 = 2 / (int)uVar7;
            }
            if (2 < uVar7 + 1) {
              uVar7 = 0;
            }
            lVar6 = (long)(int)plVar5[1];
            uVar8 = (long)iVar3 | (ulong)uVar7 << 0x20;
            if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073e44 to 01073e53 has its CatchHandler @ 0107581c */
              local_30 = uVar8;
              FUN_01075ef0(plVar5,lVar6,0,&local_30);
              return;
            }
          }
          else {
            if (param_2 != 0x100000010) {
              return;
            }
                    /* try { // try from 010722fc to 01072307 has its CatchHandler @ 010758f8 */
            plVar5 = (long *)FUN_01075cec(param_1,2);
            uVar7 = 1;
            uVar8 = 8;
            do {
              do {
                uVar9 = (uint)uVar8;
                uVar4 = uVar8 & 1;
                uVar8 = uVar8 >> 1;
              } while (uVar4 == 0);
              uVar1 = uVar7;
              if (uVar7 <= uVar9) {
                uVar1 = uVar9;
                uVar9 = uVar7;
              }
              uVar7 = uVar9;
              uVar8 = (ulong)(uVar1 - uVar7);
            } while (uVar1 - uVar7 != 0);
            iVar3 = 0;
            if (uVar7 != 0) {
              iVar3 = 8 / (int)uVar7;
            }
            if (2 < uVar7 + 1) {
              uVar7 = 0;
            }
            iVar2 = (int)plVar5[1];
            local_28 = (long)iVar3 | (ulong)uVar7 << 0x20;
            if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072368 to 01072377 has its CatchHandler @ 010758ec */
              FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
            }
            else {
              *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
              *(int *)(plVar5 + 1) = iVar2 + 1;
            }
            uVar7 = 1;
            uVar8 = 2;
            do {
              do {
                uVar9 = (uint)uVar8;
                uVar4 = uVar8 & 1;
                uVar8 = uVar8 >> 1;
              } while (uVar4 == 0);
              uVar1 = uVar7;
              if (uVar7 <= uVar9) {
                uVar1 = uVar9;
                uVar9 = uVar7;
              }
              uVar7 = uVar9;
              uVar8 = (ulong)(uVar1 - uVar7);
            } while (uVar1 - uVar7 != 0);
            iVar3 = 0;
            if (uVar7 != 0) {
              iVar3 = 2 / (int)uVar7;
            }
            if (2 < uVar7 + 1) {
              uVar7 = 0;
            }
            lVar6 = (long)(int)plVar5[1];
            uVar8 = (long)iVar3 | (ulong)uVar7 << 0x20;
            if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073584 to 01073593 has its CatchHandler @ 01075864 */
              local_30 = uVar8;
              FUN_01075ef0(plVar5,lVar6,0,&local_30);
              return;
            }
          }
        }
        else if (param_2 == 0x100000018) {
                    /* try { // try from 01073130 to 0107313b has its CatchHandler @ 010758f8 */
          plVar5 = (long *)FUN_01075cec(param_1,2);
          uVar7 = 1;
          uVar8 = 8;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 8 / (int)uVar7;
          }
          if (2 < uVar7 + 1) {
            uVar7 = 0;
          }
          iVar2 = (int)plVar5[1];
          local_28 = (long)iVar3 | (ulong)uVar7 << 0x20;
          if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107319c to 010731ab has its CatchHandler @ 01075884 */
            FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
          }
          else {
            *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
            *(int *)(plVar5 + 1) = iVar2 + 1;
          }
          uVar7 = 1;
          uVar8 = 3;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 3 / (int)uVar7;
          }
          if (2 < uVar7 + 1) {
            uVar7 = 0;
          }
          lVar6 = (long)(int)plVar5[1];
          uVar8 = (long)iVar3 | (ulong)uVar7 << 0x20;
          if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010741ec to 010741fb has its CatchHandler @ 010757fc */
            local_30 = uVar8;
            FUN_01075ef0(plVar5,lVar6,0,&local_30);
            return;
          }
        }
        else {
          if (param_2 != 0xc00000001) {
            return;
          }
                    /* try { // try from 01072840 to 0107284b has its CatchHandler @ 010758f8 */
          plVar5 = (long *)FUN_01075cec(param_1,2);
          iVar3 = (int)plVar5[1];
          local_28 = 0x400000001;
          if (iVar3 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107286c to 0107287b has its CatchHandler @ 010758cc */
            FUN_01075ef0(plVar5,(long)iVar3,0,&local_28);
          }
          else {
            *(undefined8 *)(*plVar5 + (long)iVar3 * 8) = 0x400000001;
            *(int *)(plVar5 + 1) = iVar3 + 1;
          }
          uVar7 = 3;
          uVar8 = 1;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 3 / (int)uVar7;
          }
          if (2 < uVar7 + 1) {
            uVar7 = 0;
          }
          lVar6 = (long)(int)plVar5[1];
          uVar8 = (long)(int)uVar7 | (ulong)uVar9 << 0x20;
          if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073968 to 01073977 has its CatchHandler @ 01075844 */
            local_30 = uVar8;
            FUN_01075ef0(plVar5,lVar6,0,&local_30);
            return;
          }
        }
      }
      else if (param_2 < 0x1800000001) {
        if (param_2 == 0x1000000001) {
                    /* try { // try from 01072f7c to 01072f87 has its CatchHandler @ 010758f8 */
          plVar5 = (long *)FUN_01075cec(param_1,2);
          iVar3 = (int)plVar5[1];
          local_28 = 0x200000001;
          if (iVar3 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072fa8 to 01072fb7 has its CatchHandler @ 01075894 */
            FUN_01075ef0(plVar5,(long)iVar3,0,&local_28);
          }
          else {
            *(undefined8 *)(*plVar5 + (long)iVar3 * 8) = 0x200000001;
            *(int *)(plVar5 + 1) = iVar3 + 1;
          }
          lVar6 = (long)(int)plVar5[1];
          uVar8 = 0x800000001;
          local_30 = 0x800000001;
          if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073ff8 to 01074007 has its CatchHandler @ 0107580c */
            FUN_01075ef0(plVar5,lVar6,0,&local_30);
            return;
          }
        }
        else {
          if (param_2 != 0x14000001b9) {
            return;
          }
                    /* try { // try from 010725bc to 010725c7 has its CatchHandler @ 010758f8 */
          plVar5 = (long *)FUN_01075cec(param_1,3);
          uVar7 = 1;
          uVar8 = 9;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 9 / (int)uVar7;
          }
          if (2 < uVar7 + 1) {
            uVar7 = 0;
          }
          iVar2 = (int)plVar5[1];
          local_28 = (long)iVar3 | (ulong)uVar7 << 0x20;
          if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072628 to 01072637 has its CatchHandler @ 010758dc */
            FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
          }
          else {
            *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
            *(int *)(plVar5 + 1) = iVar2 + 1;
          }
          uVar7 = 1;
          uVar8 = 7;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 4 / (int)uVar7;
          }
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 7 / (int)uVar7;
          }
          iVar2 = (int)plVar5[1];
          local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
          if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073774 to 01073783 has its CatchHandler @ 01075854 */
            FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
          }
          else {
            *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
            *(int *)(plVar5 + 1) = iVar2 + 1;
          }
          uVar7 = 5;
          uVar8 = 7;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 5 / (int)uVar7;
          }
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 7 / (int)uVar7;
          }
          lVar6 = (long)(int)plVar5[1];
          uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
          if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074704 to 01074713 has its CatchHandler @ 010757d0 */
            local_38 = uVar8;
            FUN_01075ef0(plVar5,lVar6,0,&local_38);
            return;
          }
        }
      }
      else if (param_2 == 0x1800000001) {
                    /* try { // try from 01073324 to 0107332f has its CatchHandler @ 010758f8 */
        plVar5 = (long *)FUN_01075cec(param_1,2);
        uVar7 = 3;
        uVar8 = 1;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 3 / (int)uVar7;
        }
        if (2 < uVar7 + 1) {
          uVar7 = 0;
        }
        iVar3 = (int)plVar5[1];
        local_28 = (long)(int)uVar7 | (ulong)uVar9 << 0x20;
        if (iVar3 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073390 to 0107339f has its CatchHandler @ 01075874 */
          FUN_01075ef0(plVar5,(long)iVar3,0,&local_28);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar3 * 8) = local_28;
          *(int *)(plVar5 + 1) = iVar3 + 1;
        }
        lVar6 = (long)(int)plVar5[1];
        uVar8 = 0x800000001;
        local_30 = 0x800000001;
        if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010743a0 to 010743af has its CatchHandler @ 010757ec */
          FUN_01075ef0(plVar5,lVar6,0,&local_30);
          return;
        }
      }
      else {
        if (param_2 != 0x2800000093) {
          return;
        }
                    /* try { // try from 01072a74 to 01072a7f has its CatchHandler @ 010758f8 */
        plVar5 = (long *)FUN_01075cec(param_1,3);
        uVar7 = 1;
        uVar8 = 7;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 2 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 7 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072adc to 01072aeb has its CatchHandler @ 010758bc */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 1;
        uVar8 = 3;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 4 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 3 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073b58 to 01073b67 has its CatchHandler @ 01075834 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 5;
        uVar8 = 7;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 5 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 7 / (int)uVar7;
        }
        lVar6 = (long)(int)plVar5[1];
        uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074a6c to 01074a7b has its CatchHandler @ 010757b4 */
          local_38 = uVar8;
          FUN_01075ef0(plVar5,lVar6,0,&local_38);
          return;
        }
      }
    }
    else if (param_2 < 0x9300000050) {
      if (param_2 < 0x50000001b9) {
        if (param_2 == 0x28000001b9) {
                    /* try { // try from 01072e80 to 01072e8b has its CatchHandler @ 010758f8 */
          plVar5 = (long *)FUN_01075cec(param_1,3);
          uVar7 = 1;
          uVar8 = 7;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 7 / (int)uVar7;
          }
          if (2 < uVar7 + 1) {
            uVar7 = 0;
          }
          iVar2 = (int)plVar5[1];
          local_28 = (long)iVar3 | (ulong)uVar7 << 0x20;
          if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072eec to 01072efb has its CatchHandler @ 0107589c */
            FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
          }
          else {
            *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
            *(int *)(plVar5 + 1) = iVar2 + 1;
          }
          uVar7 = 5;
          uVar8 = 7;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 5 / (int)uVar7;
          }
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 7 / (int)uVar7;
          }
          iVar2 = (int)plVar5[1];
          local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
          if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073f3c to 01073f4b has its CatchHandler @ 01075814 */
            FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
          }
          else {
            *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
            *(int *)(plVar5 + 1) = iVar2 + 1;
          }
          uVar7 = 1;
          uVar8 = 9;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 8 / (int)uVar7;
          }
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 9 / (int)uVar7;
          }
          lVar6 = (long)(int)plVar5[1];
          uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
          if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074cd8 to 01074ce7 has its CatchHandler @ 010757a0 */
            local_38 = uVar8;
            FUN_01075ef0(plVar5,lVar6,0,&local_38);
            return;
          }
        }
        else {
          if (param_2 != 0x5000000093) {
            return;
          }
                    /* try { // try from 01072468 to 01072473 has its CatchHandler @ 010758f8 */
          plVar5 = (long *)FUN_01075cec(param_1,3);
          uVar7 = 1;
          uVar8 = 7;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 4 / (int)uVar7;
          }
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 7 / (int)uVar7;
          }
          iVar2 = (int)plVar5[1];
          local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
          if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010724d0 to 010724df has its CatchHandler @ 010758e4 */
            FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
          }
          else {
            *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
            *(int *)(plVar5 + 1) = iVar2 + 1;
          }
          uVar7 = 1;
          uVar8 = 3;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 4 / (int)uVar7;
          }
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 3 / (int)uVar7;
          }
          iVar2 = (int)plVar5[1];
          local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
          if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107367c to 0107368b has its CatchHandler @ 0107585c */
            FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
          }
          else {
            *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
            *(int *)(plVar5 + 1) = iVar2 + 1;
          }
          uVar7 = 5;
          uVar8 = 7;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 5 / (int)uVar7;
          }
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 7 / (int)uVar7;
          }
          lVar6 = (long)(int)plVar5[1];
          uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
          if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107460c to 0107461b has its CatchHandler @ 010757d8 */
            local_38 = uVar8;
            FUN_01075ef0(plVar5,lVar6,0,&local_38);
            return;
          }
        }
      }
      else if (param_2 == 0x50000001b9) {
                    /* try { // try from 0107322c to 01073237 has its CatchHandler @ 010758f8 */
        plVar5 = (long *)FUN_01075cec(param_1,3);
        uVar7 = 1;
        uVar8 = 9;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 2 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 9 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073294 to 010732a3 has its CatchHandler @ 0107587c */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 1;
        uVar8 = 7;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 8 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 7 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010742e4 to 010742f3 has its CatchHandler @ 010757f4 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 5;
        uVar8 = 7;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 5 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 7 / (int)uVar7;
        }
        lVar6 = (long)(int)plVar5[1];
        uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074fc0 to 01074fcf has its CatchHandler @ 01075788 */
          local_38 = uVar8;
          FUN_01075ef0(plVar5,lVar6,0,&local_38);
          return;
        }
      }
      else {
        if (param_2 != 0x9300000028) {
          return;
        }
                    /* try { // try from 0107293c to 01072947 has its CatchHandler @ 010758f8 */
        plVar5 = (long *)FUN_01075cec(param_1,3);
        uVar7 = 7;
        uVar8 = 5;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 7 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 5 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010729a4 to 010729b3 has its CatchHandler @ 010758c4 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 3;
        uVar8 = 4;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 3 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 4 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073a60 to 01073a6f has its CatchHandler @ 0107583c */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 7;
        uVar8 = 2;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 7 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 2 / (int)uVar7;
        }
        lVar6 = (long)(int)plVar5[1];
        uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074974 to 01074983 has its CatchHandler @ 010757bc */
          local_38 = uVar8;
          FUN_01075ef0(plVar5,lVar6,0,&local_38);
          return;
        }
      }
    }
    else if (param_2 < 0x9300000140) {
      if (param_2 == 0x9300000050) {
                    /* try { // try from 01073038 to 01073043 has its CatchHandler @ 010758f8 */
        plVar5 = (long *)FUN_01075cec(param_1,3);
        uVar7 = 7;
        uVar8 = 5;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 7 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 5 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010730a0 to 010730af has its CatchHandler @ 0107588c */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 3;
        uVar8 = 4;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 3 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 4 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010740f0 to 010740ff has its CatchHandler @ 01075804 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 7;
        uVar8 = 4;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 7 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 4 / (int)uVar7;
        }
        lVar6 = (long)(int)plVar5[1];
        uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074e4c to 01074e5b has its CatchHandler @ 01075794 */
          local_38 = uVar8;
          FUN_01075ef0(plVar5,lVar6,0,&local_38);
          return;
        }
      }
      else {
        if (param_2 != 0x93000000a0) {
          return;
        }
                    /* try { // try from 01072708 to 01072713 has its CatchHandler @ 010758f8 */
        plVar5 = (long *)FUN_01075cec(param_1,3);
        uVar7 = 7;
        uVar8 = 5;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 7 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 5 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072770 to 0107277f has its CatchHandler @ 010758d4 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 3;
        uVar8 = 4;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 3 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 4 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107386c to 0107387b has its CatchHandler @ 0107584c */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 7;
        uVar8 = 8;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 7 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 8 / (int)uVar7;
        }
        lVar6 = (long)(int)plVar5[1];
        uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074800 to 0107480f has its CatchHandler @ 010757c8 */
          local_38 = uVar8;
          FUN_01075ef0(plVar5,lVar6,0,&local_38);
          return;
        }
      }
    }
    else if (param_2 == 0x9300000140) {
                    /* try { // try from 01072b8c to 01072b97 has its CatchHandler @ 010758f8 */
      plVar5 = (long *)FUN_01075cec(param_1,3);
      uVar7 = 3;
      uVar8 = 5;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 3 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 5 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072bf4 to 01072c03 has its CatchHandler @ 010758b4 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 7;
      uVar8 = 8;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 8 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073c50 to 01073c5f has its CatchHandler @ 0107582c */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 7;
      uVar8 = 8;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 8 / (int)uVar7;
      }
      lVar6 = (long)(int)plVar5[1];
      uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01075134 to 01075143 has its CatchHandler @ 0107577c */
        local_38 = uVar8;
        FUN_01075ef0(plVar5,lVar6,0,&local_38);
        return;
      }
    }
    else if (param_2 == 0x9300000280) {
                    /* try { // try from 01072c08 to 01072c13 has its CatchHandler @ 010758f8 */
      plVar5 = (long *)FUN_01075cec(param_1,4);
      uVar7 = 1;
      uVar8 = 4;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 4 / (int)uVar7;
      }
      if (2 < uVar7 + 1) {
        uVar7 = 0;
      }
      iVar2 = (int)plVar5[1];
      local_28 = (long)iVar3 | (ulong)uVar7 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072c74 to 01072c83 has its CatchHandler @ 010758b0 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 7;
      uVar8 = 5;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 5 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073ccc to 01073cdb has its CatchHandler @ 01075828 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 3;
      uVar8 = 4;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 3 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 4 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_38 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074b64 to 01074b73 has its CatchHandler @ 010757ac */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_38);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_38;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 7;
      uVar8 = 8;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 8 / (int)uVar7;
      }
      lVar6 = (long)(int)plVar5[1];
      uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
        local_40 = uVar8;
                    /* try { // try from 01075460 to 0107546f has its CatchHandler @ 01075760 */
        FUN_01075ef0(plVar5,lVar6,0,&local_40);
        return;
      }
    }
    else {
      if (param_2 != 0x9300000500) {
        return;
      }
                    /* try { // try from 01072164 to 0107216f has its CatchHandler @ 010758f8 */
      plVar5 = (long *)FUN_01075cec(param_1,4);
      uVar7 = 1;
      uVar8 = 5;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 5 / (int)uVar7;
      }
      if (2 < uVar7 + 1) {
        uVar7 = 0;
      }
      iVar2 = (int)plVar5[1];
      local_28 = (long)iVar3 | (ulong)uVar7 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010721d0 to 010721df has its CatchHandler @ 010758f4 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 3;
      uVar8 = 4;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 3 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 4 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073488 to 01073497 has its CatchHandler @ 0107586c */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 7;
      uVar8 = 8;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 8 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_38 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074498 to 010744a7 has its CatchHandler @ 010757e4 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_38);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_38;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 7;
      uVar8 = 8;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 8 / (int)uVar7;
      }
      lVar6 = (long)(int)plVar5[1];
      uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
        local_40 = uVar8;
                    /* try { // try from 0107522c to 0107523b has its CatchHandler @ 01075774 */
        FUN_01075ef0(plVar5,lVar6,0,&local_40);
        return;
      }
    }
  }
  else if (param_2 < 0x1b9000000a0) {
    if (param_2 < 0x140000001b9) {
      if (param_2 < 0xa0000001b9) {
        if (param_2 == 0x9300000a00) {
                    /* try { // try from 01072e00 to 01072e0b has its CatchHandler @ 010758f8 */
          plVar5 = (long *)FUN_01075cec(param_1,4);
          uVar7 = 1;
          uVar8 = 8;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 8 / (int)uVar7;
          }
          if (2 < uVar7 + 1) {
            uVar7 = 0;
          }
          iVar2 = (int)plVar5[1];
          local_28 = (long)iVar3 | (ulong)uVar7 << 0x20;
          if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072e6c to 01072e7b has its CatchHandler @ 010758a0 */
            FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
          }
          else {
            *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
            *(int *)(plVar5 + 1) = iVar2 + 1;
          }
          uVar7 = 3;
          uVar8 = 5;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 3 / (int)uVar7;
          }
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 5 / (int)uVar7;
          }
          iVar2 = (int)plVar5[1];
          local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
          if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073ec0 to 01073ecf has its CatchHandler @ 01075818 */
            FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
          }
          else {
            *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
            *(int *)(plVar5 + 1) = iVar2 + 1;
          }
          uVar7 = 7;
          uVar8 = 8;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 7 / (int)uVar7;
          }
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 8 / (int)uVar7;
          }
          iVar2 = (int)plVar5[1];
          local_38 = (long)iVar3 | (ulong)uVar9 << 0x20;
          if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074c5c to 01074c6b has its CatchHandler @ 010757a4 */
            FUN_01075ef0(plVar5,(long)iVar2,0,&local_38);
          }
          else {
            *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_38;
            *(int *)(plVar5 + 1) = iVar2 + 1;
          }
          uVar7 = 7;
          uVar8 = 8;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 7 / (int)uVar7;
          }
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 8 / (int)uVar7;
          }
          lVar6 = (long)(int)plVar5[1];
          uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
          if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
            local_40 = uVar8;
                    /* try { // try from 01075558 to 01075567 has its CatchHandler @ 01075758 */
            FUN_01075ef0(plVar5,lVar6,0,&local_40);
            return;
          }
        }
        else {
          if (param_2 != 0xa000000093) {
            return;
          }
                    /* try { // try from 010723bc to 010723c7 has its CatchHandler @ 010758f8 */
          plVar5 = (long *)FUN_01075cec(param_1,3);
          uVar7 = 1;
          uVar8 = 7;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 8 / (int)uVar7;
          }
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 7 / (int)uVar7;
          }
          iVar2 = (int)plVar5[1];
          local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
          if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072424 to 01072433 has its CatchHandler @ 010758e8 */
            FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
          }
          else {
            *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
            *(int *)(plVar5 + 1) = iVar2 + 1;
          }
          uVar7 = 1;
          uVar8 = 3;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 4 / (int)uVar7;
          }
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 3 / (int)uVar7;
          }
          iVar2 = (int)plVar5[1];
          local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
          if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073600 to 0107360f has its CatchHandler @ 01075860 */
            FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
          }
          else {
            *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
            *(int *)(plVar5 + 1) = iVar2 + 1;
          }
          uVar7 = 5;
          uVar8 = 7;
          do {
            do {
              uVar9 = (uint)uVar8;
              uVar4 = uVar8 & 1;
              uVar8 = uVar8 >> 1;
            } while (uVar4 == 0);
            uVar1 = uVar7;
            if (uVar7 <= uVar9) {
              uVar1 = uVar9;
              uVar9 = uVar7;
            }
            uVar7 = uVar9;
            uVar8 = (ulong)(uVar1 - uVar7);
          } while (uVar1 - uVar7 != 0);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = 5 / (int)uVar7;
          }
          iVar3 = 0;
          if (uVar7 != 0) {
            iVar3 = 7 / (int)uVar7;
          }
          lVar6 = (long)(int)plVar5[1];
          uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
          if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074590 to 0107459f has its CatchHandler @ 010757dc */
            local_38 = uVar8;
            FUN_01075ef0(plVar5,lVar6,0,&local_38);
            return;
          }
        }
      }
      else if (param_2 == 0xa0000001b9) {
                    /* try { // try from 010731b0 to 010731bb has its CatchHandler @ 010758f8 */
        plVar5 = (long *)FUN_01075cec(param_1,3);
        uVar7 = 1;
        uVar8 = 9;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 4 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 9 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073218 to 01073227 has its CatchHandler @ 01075880 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 1;
        uVar8 = 7;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 8 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 7 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074268 to 01074277 has its CatchHandler @ 010757f8 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 5;
        uVar8 = 7;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 5 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 7 / (int)uVar7;
        }
        lVar6 = (long)(int)plVar5[1];
        uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074f44 to 01074f53 has its CatchHandler @ 0107578c */
          local_38 = uVar8;
          FUN_01075ef0(plVar5,lVar6,0,&local_38);
          return;
        }
      }
      else {
        if (param_2 != 0x14000000093) {
          return;
        }
                    /* try { // try from 010728a0 to 010728ab has its CatchHandler @ 010758f8 */
        plVar5 = (long *)FUN_01075cec(param_1,3);
        uVar7 = 1;
        uVar8 = 7;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 8 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 7 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072908 to 01072917 has its CatchHandler @ 010758c8 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 1;
        uVar8 = 7;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 8 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 7 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010739e4 to 010739f3 has its CatchHandler @ 01075840 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 5;
        uVar8 = 3;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 5 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 3 / (int)uVar7;
        }
        lVar6 = (long)(int)plVar5[1];
        uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010748f8 to 01074907 has its CatchHandler @ 010757c0 */
          local_38 = uVar8;
          FUN_01075ef0(plVar5,lVar6,0,&local_38);
          return;
        }
      }
    }
    else if (param_2 < 0x1b900000028) {
      if (param_2 == 0x140000001b9) {
                    /* try { // try from 01072fbc to 01072fc7 has its CatchHandler @ 010758f8 */
        plVar5 = (long *)FUN_01075cec(param_1,3);
        uVar7 = 1;
        uVar8 = 9;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 8 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 9 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073024 to 01073033 has its CatchHandler @ 01075890 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 1;
        uVar8 = 7;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 8 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 7 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074074 to 01074083 has its CatchHandler @ 01075808 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 5;
        uVar8 = 7;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 5 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 7 / (int)uVar7;
        }
        lVar6 = (long)(int)plVar5[1];
        uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074dd0 to 01074ddf has its CatchHandler @ 01075798 */
          local_38 = uVar8;
          FUN_01075ef0(plVar5,lVar6,0,&local_38);
          return;
        }
      }
      else {
        if (param_2 != 0x1b900000014) {
          return;
        }
                    /* try { // try from 0107266c to 01072677 has its CatchHandler @ 010758f8 */
        plVar5 = (long *)FUN_01075cec(param_1,4);
        uVar7 = 7;
        uVar8 = 5;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 7 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 5 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010726d4 to 010726e3 has its CatchHandler @ 010758d8 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 3;
        uVar8 = 4;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 3 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 4 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010737f0 to 010737ff has its CatchHandler @ 01075850 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 3;
        uVar8 = 1;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 3 / (int)uVar7;
        }
        if (2 < uVar7 + 1) {
          uVar7 = 0;
        }
        iVar3 = (int)plVar5[1];
        local_38 = (long)(int)uVar7 | (ulong)uVar9 << 0x20;
        if (iVar3 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074784 to 01074793 has its CatchHandler @ 010757cc */
          FUN_01075ef0(plVar5,(long)iVar3,0,&local_38);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar3 * 8) = local_38;
          *(int *)(plVar5 + 1) = iVar3 + 1;
        }
        uVar7 = 7;
        uVar8 = 1;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 7 / (int)uVar7;
        }
        if (2 < uVar7 + 1) {
          uVar7 = 0;
        }
        lVar6 = (long)(int)plVar5[1];
        uVar8 = (long)(int)uVar7 | (ulong)uVar9 << 0x20;
        if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
          local_40 = uVar8;
                    /* try { // try from 010752ec to 010752fb has its CatchHandler @ 0107576c */
          FUN_01075ef0(plVar5,lVar6,0,&local_40);
          return;
        }
      }
    }
    else if (param_2 == 0x1b900000028) {
                    /* try { // try from 010733a4 to 010733af has its CatchHandler @ 010758f8 */
      plVar5 = (long *)FUN_01075cec(param_1,4);
      uVar7 = 7;
      uVar8 = 5;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 5 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107340c to 0107341b has its CatchHandler @ 01075870 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 3;
      uVar8 = 4;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 3 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 4 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107441c to 0107442b has its CatchHandler @ 010757e8 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 3;
      uVar8 = 2;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 3 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 2 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_38 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010750b8 to 010750c7 has its CatchHandler @ 01075780 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_38);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_38;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 7;
      uVar8 = 1;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      if (2 < uVar7 + 1) {
        uVar7 = 0;
      }
      lVar6 = (long)(int)plVar5[1];
      uVar8 = (long)(int)uVar7 | (ulong)uVar9 << 0x20;
      if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
        local_40 = uVar8;
                    /* try { // try from 01075694 to 010756a3 has its CatchHandler @ 0107574c */
        FUN_01075ef0(plVar5,lVar6,0,&local_40);
        return;
      }
    }
    else {
      if (param_2 != 0x1b900000050) {
        return;
      }
                    /* try { // try from 01072b10 to 01072b1b has its CatchHandler @ 010758f8 */
      plVar5 = (long *)FUN_01075cec(param_1,3);
      uVar7 = 9;
      uVar8 = 8;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 9 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 8 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072b78 to 01072b87 has its CatchHandler @ 010758b8 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 7;
      uVar8 = 5;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 5 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073bd4 to 01073be3 has its CatchHandler @ 01075830 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 7;
      uVar8 = 2;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 2 / (int)uVar7;
      }
      lVar6 = (long)(int)plVar5[1];
      uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074ae8 to 01074af7 has its CatchHandler @ 010757b0 */
        local_38 = uVar8;
        FUN_01075ef0(plVar5,lVar6,0,&local_38);
        return;
      }
    }
  }
  else if (param_2 < 0x28000000093) {
    if (param_2 < 0x1b900000280) {
      if (param_2 == 0x1b9000000a0) {
                    /* try { // try from 01072f00 to 01072f0b has its CatchHandler @ 010758f8 */
        plVar5 = (long *)FUN_01075cec(param_1,3);
        uVar7 = 7;
        uVar8 = 5;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 7 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 5 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072f68 to 01072f77 has its CatchHandler @ 01075898 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 7;
        uVar8 = 8;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 7 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 8 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073fb8 to 01073fc7 has its CatchHandler @ 01075810 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 9;
        uVar8 = 4;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 9 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 4 / (int)uVar7;
        }
        lVar6 = (long)(int)plVar5[1];
        uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074d54 to 01074d63 has its CatchHandler @ 0107579c */
          local_38 = uVar8;
          FUN_01075ef0(plVar5,lVar6,0,&local_38);
          return;
        }
      }
      else {
        if (param_2 != 0x1b900000140) {
          return;
        }
                    /* try { // try from 01072514 to 0107251f has its CatchHandler @ 010758f8 */
        plVar5 = (long *)FUN_01075cec(param_1,3);
        uVar7 = 9;
        uVar8 = 8;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 9 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 8 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107257c to 0107258b has its CatchHandler @ 010758e0 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 7;
        uVar8 = 5;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 7 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 5 / (int)uVar7;
        }
        iVar2 = (int)plVar5[1];
        local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010736f8 to 01073707 has its CatchHandler @ 01075858 */
          FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
        }
        else {
          *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
          *(int *)(plVar5 + 1) = iVar2 + 1;
        }
        uVar7 = 7;
        uVar8 = 8;
        do {
          do {
            uVar9 = (uint)uVar8;
            uVar4 = uVar8 & 1;
            uVar8 = uVar8 >> 1;
          } while (uVar4 == 0);
          uVar1 = uVar7;
          if (uVar7 <= uVar9) {
            uVar1 = uVar9;
            uVar9 = uVar7;
          }
          uVar7 = uVar9;
          uVar8 = (ulong)(uVar1 - uVar7);
        } while (uVar1 - uVar7 != 0);
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = 7 / (int)uVar7;
        }
        iVar3 = 0;
        if (uVar7 != 0) {
          iVar3 = 8 / (int)uVar7;
        }
        lVar6 = (long)(int)plVar5[1];
        uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
        if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074688 to 01074697 has its CatchHandler @ 010757d4 */
          local_38 = uVar8;
          FUN_01075ef0(plVar5,lVar6,0,&local_38);
          return;
        }
      }
    }
    else if (param_2 == 0x1b900000280) {
                    /* try { // try from 010732a8 to 010732b3 has its CatchHandler @ 010758f8 */
      plVar5 = (long *)FUN_01075cec(param_1,4);
      uVar7 = 3;
      uVar8 = 4;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 3 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 4 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073310 to 0107331f has its CatchHandler @ 01075878 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 7;
      uVar8 = 5;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 5 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074360 to 0107436f has its CatchHandler @ 010757f0 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 3;
      uVar8 = 4;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 3 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 4 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_38 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107503c to 0107504b has its CatchHandler @ 01075784 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_38);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_38;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 7;
      uVar8 = 8;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 8 / (int)uVar7;
      }
      lVar6 = (long)(int)plVar5[1];
      uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
        local_40 = uVar8;
                    /* try { // try from 01075614 to 01075623 has its CatchHandler @ 01075750 */
        FUN_01075ef0(plVar5,lVar6,0,&local_40);
        return;
      }
    }
    else {
      if (param_2 != 0x1b900000500) {
        return;
      }
                    /* try { // try from 010729d8 to 010729e3 has its CatchHandler @ 010758f8 */
      plVar5 = (long *)FUN_01075cec(param_1,4);
      uVar7 = 3;
      uVar8 = 8;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 3 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 8 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072a40 to 01072a4f has its CatchHandler @ 010758c0 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 7;
      uVar8 = 5;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 5 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073adc to 01073aeb has its CatchHandler @ 01075838 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 3;
      uVar8 = 4;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 3 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 4 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_38 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010749f0 to 010749ff has its CatchHandler @ 010757b8 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_38);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_38;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 7;
      uVar8 = 8;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 7 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 8 / (int)uVar7;
      }
      lVar6 = (long)(int)plVar5[1];
      uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
        local_40 = uVar8;
                    /* try { // try from 010753e4 to 010753f3 has its CatchHandler @ 01075764 */
        FUN_01075ef0(plVar5,lVar6,0,&local_40);
        return;
      }
    }
  }
  else if (param_2 < 0x50000000093) {
    if (param_2 == 0x28000000093) {
                    /* try { // try from 010730b4 to 010730bf has its CatchHandler @ 010758f8 */
      plVar5 = (long *)FUN_01075cec(param_1,4);
      uVar7 = 1;
      uVar8 = 3;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 4 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 3 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107311c to 0107312b has its CatchHandler @ 01075888 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 1;
      uVar8 = 7;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 8 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 7 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107416c to 0107417b has its CatchHandler @ 01075800 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 5;
      uVar8 = 7;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 5 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 7 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_38 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074ec8 to 01074ed7 has its CatchHandler @ 01075790 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_38);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_38;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      lVar6 = (long)(int)plVar5[1];
      uVar8 = 0x400000001;
      local_40 = 0x400000001;
      if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01075598 to 010755a7 has its CatchHandler @ 01075754 */
        FUN_01075ef0(plVar5,lVar6,0,&local_40);
        return;
      }
    }
    else {
      if (param_2 != 0x280000001b9) {
        return;
      }
                    /* try { // try from 010727a4 to 010727af has its CatchHandler @ 010758f8 */
      plVar5 = (long *)FUN_01075cec(param_1,4);
      uVar7 = 1;
      uVar8 = 7;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 8 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 7 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107280c to 0107281b has its CatchHandler @ 010758d0 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 1;
      uVar8 = 3;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 4 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 3 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010738e8 to 010738f7 has its CatchHandler @ 01075848 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 5;
      uVar8 = 7;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 5 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 7 / (int)uVar7;
      }
      iVar2 = (int)plVar5[1];
      local_38 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107487c to 0107488b has its CatchHandler @ 010757c4 */
        FUN_01075ef0(plVar5,(long)iVar2,0,&local_38);
      }
      else {
        *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_38;
        *(int *)(plVar5 + 1) = iVar2 + 1;
      }
      uVar7 = 1;
      uVar8 = 3;
      do {
        do {
          uVar9 = (uint)uVar8;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
        } while (uVar4 == 0);
        uVar1 = uVar7;
        if (uVar7 <= uVar9) {
          uVar1 = uVar9;
          uVar9 = uVar7;
        }
        uVar7 = uVar9;
        uVar8 = (ulong)(uVar1 - uVar7);
      } while (uVar1 - uVar7 != 0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = 4 / (int)uVar7;
      }
      iVar3 = 0;
      if (uVar7 != 0) {
        iVar3 = 3 / (int)uVar7;
      }
      lVar6 = (long)(int)plVar5[1];
      uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
      if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
        local_40 = uVar8;
                    /* try { // try from 01075368 to 01075377 has its CatchHandler @ 01075768 */
        FUN_01075ef0(plVar5,lVar6,0,&local_40);
        return;
      }
    }
  }
  else if (param_2 == 0x50000000093) {
                    /* try { // try from 01072c88 to 01072c93 has its CatchHandler @ 010758f8 */
    plVar5 = (long *)FUN_01075cec(param_1,4);
    uVar7 = 1;
    uVar8 = 7;
    do {
      do {
        uVar9 = (uint)uVar8;
        uVar4 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
      } while (uVar4 == 0);
      uVar1 = uVar7;
      if (uVar7 <= uVar9) {
        uVar1 = uVar9;
        uVar9 = uVar7;
      }
      uVar7 = uVar9;
      uVar8 = (ulong)(uVar1 - uVar7);
    } while (uVar1 - uVar7 != 0);
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = 8 / (int)uVar7;
    }
    iVar3 = 0;
    if (uVar7 != 0) {
      iVar3 = 7 / (int)uVar7;
    }
    iVar2 = (int)plVar5[1];
    local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
    if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072cf0 to 01072cff has its CatchHandler @ 010758ac */
      FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
    }
    else {
      *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
      *(int *)(plVar5 + 1) = iVar2 + 1;
    }
    uVar7 = 1;
    uVar8 = 7;
    do {
      do {
        uVar9 = (uint)uVar8;
        uVar4 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
      } while (uVar4 == 0);
      uVar1 = uVar7;
      if (uVar7 <= uVar9) {
        uVar1 = uVar9;
        uVar9 = uVar7;
      }
      uVar7 = uVar9;
      uVar8 = (ulong)(uVar1 - uVar7);
    } while (uVar1 - uVar7 != 0);
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = 8 / (int)uVar7;
    }
    iVar3 = 0;
    if (uVar7 != 0) {
      iVar3 = 7 / (int)uVar7;
    }
    iVar2 = (int)plVar5[1];
    local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
    if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073d48 to 01073d57 has its CatchHandler @ 01075824 */
      FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
    }
    else {
      *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
      *(int *)(plVar5 + 1) = iVar2 + 1;
    }
    uVar7 = 1;
    uVar8 = 3;
    do {
      do {
        uVar9 = (uint)uVar8;
        uVar4 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
      } while (uVar4 == 0);
      uVar1 = uVar7;
      if (uVar7 <= uVar9) {
        uVar1 = uVar9;
        uVar9 = uVar7;
      }
      uVar7 = uVar9;
      uVar8 = (ulong)(uVar1 - uVar7);
    } while (uVar1 - uVar7 != 0);
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = 4 / (int)uVar7;
    }
    iVar3 = 0;
    if (uVar7 != 0) {
      iVar3 = 3 / (int)uVar7;
    }
    iVar2 = (int)plVar5[1];
    local_38 = (long)iVar3 | (ulong)uVar9 << 0x20;
    if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010751b0 to 010751bf has its CatchHandler @ 01075778 */
      FUN_01075ef0(plVar5,(long)iVar2,0,&local_38);
    }
    else {
      *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_38;
      *(int *)(plVar5 + 1) = iVar2 + 1;
    }
    uVar7 = 5;
    uVar8 = 1;
    do {
      do {
        uVar9 = (uint)uVar8;
        uVar4 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
      } while (uVar4 == 0);
      uVar1 = uVar7;
      if (uVar7 <= uVar9) {
        uVar1 = uVar9;
        uVar9 = uVar7;
      }
      uVar7 = uVar9;
      uVar8 = (ulong)(uVar1 - uVar7);
    } while (uVar1 - uVar7 != 0);
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = 5 / (int)uVar7;
    }
    if (2 < uVar7 + 1) {
      uVar7 = 0;
    }
    lVar6 = (long)(int)plVar5[1];
    uVar8 = (long)(int)uVar7 | (ulong)uVar9 << 0x20;
    if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
      local_40 = uVar8;
                    /* try { // try from 01075714 to 01075723 has its CatchHandler @ 01075748 */
      FUN_01075ef0(plVar5,lVar6,0,&local_40);
      return;
    }
  }
  else if (param_2 == 0x500000001b9) {
                    /* try { // try from 01072d04 to 01072d0f has its CatchHandler @ 010758f8 */
    plVar5 = (long *)FUN_01075cec(param_1,4);
    uVar7 = 1;
    uVar8 = 7;
    do {
      do {
        uVar9 = (uint)uVar8;
        uVar4 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
      } while (uVar4 == 0);
      uVar1 = uVar7;
      if (uVar7 <= uVar9) {
        uVar1 = uVar9;
        uVar9 = uVar7;
      }
      uVar7 = uVar9;
      uVar8 = (ulong)(uVar1 - uVar7);
    } while (uVar1 - uVar7 != 0);
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = 8 / (int)uVar7;
    }
    iVar3 = 0;
    if (uVar7 != 0) {
      iVar3 = 7 / (int)uVar7;
    }
    iVar2 = (int)plVar5[1];
    local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
    if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01072d6c to 01072d7b has its CatchHandler @ 010758a8 */
      FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
    }
    else {
      *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
      *(int *)(plVar5 + 1) = iVar2 + 1;
    }
    uVar7 = 1;
    uVar8 = 3;
    do {
      do {
        uVar9 = (uint)uVar8;
        uVar4 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
      } while (uVar4 == 0);
      uVar1 = uVar7;
      if (uVar7 <= uVar9) {
        uVar1 = uVar9;
        uVar9 = uVar7;
      }
      uVar7 = uVar9;
      uVar8 = (ulong)(uVar1 - uVar7);
    } while (uVar1 - uVar7 != 0);
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = 4 / (int)uVar7;
    }
    iVar3 = 0;
    if (uVar7 != 0) {
      iVar3 = 3 / (int)uVar7;
    }
    iVar2 = (int)plVar5[1];
    local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
    if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073dc4 to 01073dd3 has its CatchHandler @ 01075820 */
      FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
    }
    else {
      *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
      *(int *)(plVar5 + 1) = iVar2 + 1;
    }
    uVar7 = 5;
    uVar8 = 7;
    do {
      do {
        uVar9 = (uint)uVar8;
        uVar4 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
      } while (uVar4 == 0);
      uVar1 = uVar7;
      if (uVar7 <= uVar9) {
        uVar1 = uVar9;
        uVar9 = uVar7;
      }
      uVar7 = uVar9;
      uVar8 = (ulong)(uVar1 - uVar7);
    } while (uVar1 - uVar7 != 0);
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = 5 / (int)uVar7;
    }
    iVar3 = 0;
    if (uVar7 != 0) {
      iVar3 = 7 / (int)uVar7;
    }
    iVar2 = (int)plVar5[1];
    local_38 = (long)iVar3 | (ulong)uVar9 << 0x20;
    if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074be0 to 01074bef has its CatchHandler @ 010757a8 */
      FUN_01075ef0(plVar5,(long)iVar2,0,&local_38);
    }
    else {
      *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_38;
      *(int *)(plVar5 + 1) = iVar2 + 1;
    }
    uVar7 = 1;
    uVar8 = 3;
    do {
      do {
        uVar9 = (uint)uVar8;
        uVar4 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
      } while (uVar4 == 0);
      uVar1 = uVar7;
      if (uVar7 <= uVar9) {
        uVar1 = uVar9;
        uVar9 = uVar7;
      }
      uVar7 = uVar9;
      uVar8 = (ulong)(uVar1 - uVar7);
    } while (uVar1 - uVar7 != 0);
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = 8 / (int)uVar7;
    }
    iVar3 = 0;
    if (uVar7 != 0) {
      iVar3 = 3 / (int)uVar7;
    }
    lVar6 = (long)(int)plVar5[1];
    uVar8 = (long)iVar3 | (ulong)uVar9 << 0x20;
    if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
      local_40 = uVar8;
                    /* try { // try from 010754dc to 010754eb has its CatchHandler @ 0107575c */
      FUN_01075ef0(plVar5,lVar6,0,&local_40);
      return;
    }
  }
  else {
    if (param_2 != 0xa0000000093) {
      return;
    }
                    /* try { // try from 01072244 to 0107224f has its CatchHandler @ 010758f8 */
    plVar5 = (long *)FUN_01075cec(param_1,4);
    uVar7 = 1;
    uVar8 = 7;
    do {
      do {
        uVar9 = (uint)uVar8;
        uVar4 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
      } while (uVar4 == 0);
      uVar1 = uVar7;
      if (uVar7 <= uVar9) {
        uVar1 = uVar9;
        uVar9 = uVar7;
      }
      uVar7 = uVar9;
      uVar8 = (ulong)(uVar1 - uVar7);
    } while (uVar1 - uVar7 != 0);
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = 8 / (int)uVar7;
    }
    iVar3 = 0;
    if (uVar7 != 0) {
      iVar3 = 7 / (int)uVar7;
    }
    iVar2 = (int)plVar5[1];
    local_28 = (long)iVar3 | (ulong)uVar9 << 0x20;
    if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 010722ac to 010722bb has its CatchHandler @ 010758f0 */
      FUN_01075ef0(plVar5,(long)iVar2,0,&local_28);
    }
    else {
      *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_28;
      *(int *)(plVar5 + 1) = iVar2 + 1;
    }
    uVar7 = 1;
    uVar8 = 7;
    do {
      do {
        uVar9 = (uint)uVar8;
        uVar4 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
      } while (uVar4 == 0);
      uVar1 = uVar7;
      if (uVar7 <= uVar9) {
        uVar1 = uVar9;
        uVar9 = uVar7;
      }
      uVar7 = uVar9;
      uVar8 = (ulong)(uVar1 - uVar7);
    } while (uVar1 - uVar7 != 0);
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = 8 / (int)uVar7;
    }
    iVar3 = 0;
    if (uVar7 != 0) {
      iVar3 = 7 / (int)uVar7;
    }
    iVar2 = (int)plVar5[1];
    local_30 = (long)iVar3 | (ulong)uVar9 << 0x20;
    if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01073504 to 01073513 has its CatchHandler @ 01075868 */
      FUN_01075ef0(plVar5,(long)iVar2,0,&local_30);
    }
    else {
      *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_30;
      *(int *)(plVar5 + 1) = iVar2 + 1;
    }
    uVar7 = 5;
    uVar8 = 3;
    do {
      do {
        uVar9 = (uint)uVar8;
        uVar4 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
      } while (uVar4 == 0);
      uVar1 = uVar7;
      if (uVar7 <= uVar9) {
        uVar1 = uVar9;
        uVar9 = uVar7;
      }
      uVar7 = uVar9;
      uVar8 = (ulong)(uVar1 - uVar7);
    } while (uVar1 - uVar7 != 0);
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = 5 / (int)uVar7;
    }
    iVar3 = 0;
    if (uVar7 != 0) {
      iVar3 = 3 / (int)uVar7;
    }
    iVar2 = (int)plVar5[1];
    local_38 = (long)iVar3 | (ulong)uVar9 << 0x20;
    if (iVar2 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 01074514 to 01074523 has its CatchHandler @ 010757e0 */
      FUN_01075ef0(plVar5,(long)iVar2,0,&local_38);
    }
    else {
      *(ulong *)(*plVar5 + (long)iVar2 * 8) = local_38;
      *(int *)(plVar5 + 1) = iVar2 + 1;
    }
    lVar6 = (long)(int)plVar5[1];
    uVar8 = 0x800000001;
    local_40 = 0x800000001;
    if ((int)plVar5[1] == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 0107526c to 0107527b has its CatchHandler @ 01075770 */
      FUN_01075ef0(plVar5,lVar6,0,&local_40);
      return;
    }
  }
  *(ulong *)(*plVar5 + lVar6 * 8) = uVar8;
  *(int *)(plVar5 + 1) = (int)lVar6 + 1;
  return;
}

