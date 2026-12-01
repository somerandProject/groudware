// rea decompile_all
// name: FUN_010c2064
// address: 0x10c2064
// body: available
// range: 0x10c2064-0x10c2307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010c22b4) */
/* WARNING: Removing unreachable block (ram,0x010c22c4) */
/* WARNING: Removing unreachable block (ram,0x010c22d8) */
/* WARNING: Removing unreachable block (ram,0x010c22dc) */
/* WARNING: Removing unreachable block (ram,0x010c22e0) */

void FUN_010c2064(long param_1)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  long *plVar4;
  void *__s;
  uint uVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  long *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  pbVar7 = (byte *)**(undefined8 **)(param_1 + 0x10);
  pbVar1 = (byte *)&DAT_002bc31a;
  if (pbVar7 != (byte *)0x0) {
    pbVar1 = pbVar7;
  }
  if (*(int *)(pbVar7 + -4) == 9) {
    bVar3 = pbVar1[8];
    uVar5 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar5 = (uint)bVar3;
    }
    if (uVar5 == 0x74) {
      bVar3 = pbVar1[7];
      uVar5 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar5 = (uint)bVar3;
      }
      if (uVar5 == 0x73) {
        bVar3 = pbVar1[6];
        uVar5 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar5 = (uint)bVar3;
        }
        if (uVar5 == 0x6f) {
          bVar3 = pbVar1[5];
          uVar5 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar5 = (uint)bVar3;
          }
          if (uVar5 == 0x68) {
            bVar3 = pbVar1[4];
            uVar5 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar5 = (uint)bVar3;
            }
            if (uVar5 == 0x6c) {
              bVar3 = pbVar1[3];
              uVar5 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar5 = (uint)bVar3;
              }
              if (uVar5 == 0x61) {
                bVar3 = pbVar1[2];
                uVar5 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar5 = (uint)bVar3;
                }
                if (uVar5 == 99) {
                  bVar3 = pbVar1[1];
                  uVar5 = bVar3 | 0x20;
                  if (0x19 < bVar3 - 0x41) {
                    uVar5 = (uint)bVar3;
                  }
                  if (uVar5 == 0x6f) {
                    bVar3 = *pbVar1;
                    uVar5 = bVar3 | 0x20;
                    if (0x19 < bVar3 - 0x41) {
                      uVar5 = (uint)bVar3;
                    }
                    if (uVar5 == 0x6c) {
                      plVar4 = operator_new(0x10);
                      *plVar4 = 0;
                      plVar4[1] = 0;
                      local_58 = 0xffffffffffffffff;
                    /* try { // try from 010c21c0 to 010c221f has its CatchHandler @ 010c2318 */
                      FUN_01236c64(&uStack_50);
                      uStack_38 = 0;
                      local_40 = 0;
                      local_58 = 0x240c8400;
                      FUN_01236c6c(&uStack_50);
                      iVar2 = (int)plVar4[1];
                      uStack_38 = 0x1000000000000;
                      local_40 = 0;
                      if (iVar2 == *(int *)((long)plVar4 + 0xc)) {
                        FUN_010d2d1c(plVar4,(long)iVar2,0,&local_58,1);
                      }
                      else {
                        puVar6 = (undefined8 *)(*plVar4 + (long)iVar2 * 0x28);
                        puVar6[1] = uStack_50;
                        *puVar6 = local_58;
                        puVar6[3] = 0;
                        puVar6[2] = uStack_48;
                        puVar6[4] = 0x1000000000000;
                        *(int *)(plVar4 + 1) = iVar2 + 1;
                      }
                      local_60 = plVar4;
                    /* try { // try from 010c2258 to 010c2267 has its CatchHandler @ 010c2308 */
                      FUN_010afbbc(param_1,&local_60,0);
                      plVar4 = local_60;
                      if (local_60 != (long *)0x0) {
                        *(undefined4 *)(local_60 + 1) = 0;
                        __s = (void *)*local_60;
                        if (*(int *)((long)local_60 + 0xc) != 0) {
                          memset(__s,0,(long)*(int *)((long)local_60 + 0xc) * 0x28);
                          __s = (void *)*plVar4;
                        }
                        if (__s != (void *)0x0) {
                          operator_delete__(__s);
                        }
                        operator_delete(plVar4);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

