// rea decompile_all
// name: FUN_010c1dc0
// address: 0x10c1dc0
// body: available
// range: 0x10c1dc0-0x10c203f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010c1ff0) */
/* WARNING: Removing unreachable block (ram,0x010c2000) */
/* WARNING: Removing unreachable block (ram,0x010c2010) */
/* WARNING: Removing unreachable block (ram,0x010c2014) */
/* WARNING: Removing unreachable block (ram,0x010c2018) */

void FUN_010c1dc0(long param_1)

{
  undefined8 *puVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  long *plVar5;
  void *__s;
  uint uVar6;
  byte *pbVar7;
  long *local_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  
  pbVar7 = (byte *)**(undefined8 **)(param_1 + 0x10);
  pbVar2 = (byte *)&DAT_002bc31a;
  if (pbVar7 != (byte *)0x0) {
    pbVar2 = pbVar7;
  }
  if (*(int *)(pbVar7 + -4) == 9) {
    bVar4 = pbVar2[8];
    uVar6 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar6 = (uint)bVar4;
    }
    if (uVar6 == 0x74) {
      bVar4 = pbVar2[7];
      uVar6 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar6 = (uint)bVar4;
      }
      if (uVar6 == 0x73) {
        bVar4 = pbVar2[6];
        uVar6 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar6 = (uint)bVar4;
        }
        if (uVar6 == 0x6f) {
          bVar4 = pbVar2[5];
          uVar6 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar6 = (uint)bVar4;
          }
          if (uVar6 == 0x68) {
            bVar4 = pbVar2[4];
            uVar6 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar6 = (uint)bVar4;
            }
            if (uVar6 == 0x6c) {
              bVar4 = pbVar2[3];
              uVar6 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar6 = (uint)bVar4;
              }
              if (uVar6 == 0x61) {
                bVar4 = pbVar2[2];
                uVar6 = bVar4 | 0x20;
                if (0x19 < bVar4 - 0x41) {
                  uVar6 = (uint)bVar4;
                }
                if (uVar6 == 99) {
                  bVar4 = pbVar2[1];
                  uVar6 = bVar4 | 0x20;
                  if (0x19 < bVar4 - 0x41) {
                    uVar6 = (uint)bVar4;
                  }
                  if (uVar6 == 0x6f) {
                    bVar4 = *pbVar2;
                    uVar6 = bVar4 | 0x20;
                    if (0x19 < bVar4 - 0x41) {
                      uVar6 = (uint)bVar4;
                    }
                    if (uVar6 == 0x6c) {
                      plVar5 = operator_new(0x10);
                      *plVar5 = 0;
                      plVar5[1] = 0;
                      local_50 = 0xffffffffffffffff;
                    /* try { // try from 010c1f1c to 010c1f6b has its CatchHandler @ 010c2050 */
                      FUN_01236c64(&uStack_48);
                      local_38 = 0;
                      local_50 = 0x240c8400;
                      FUN_01236c6c(&uStack_48);
                      iVar3 = (int)plVar5[1];
                      local_38 = 0x7f000001;
                      if (iVar3 == *(int *)((long)plVar5 + 0xc)) {
                        FUN_010d272c(plVar5,(long)iVar3,0,&local_50,1);
                      }
                      else {
                        puVar1 = (undefined8 *)(*plVar5 + (long)iVar3 * 0x20);
                        puVar1[1] = CONCAT44(uStack_44,uStack_48);
                        *puVar1 = local_50;
                        *(ulong *)((long)puVar1 + 0x14) = CONCAT44(0x7f000001,uStack_3c);
                        *(ulong *)((long)puVar1 + 0xc) = CONCAT44(uStack_40,uStack_44);
                        *(int *)(plVar5 + 1) = iVar3 + 1;
                      }
                    /* try { // try from 010c1f98 to 010c1fa7 has its CatchHandler @ 010c2040 */
                      local_58 = plVar5;
                      FUN_010af55c(param_1,&local_58,0);
                      plVar5 = local_58;
                      if (local_58 != (long *)0x0) {
                        *(undefined4 *)(local_58 + 1) = 0;
                        __s = (void *)*local_58;
                        if (*(int *)((long)local_58 + 0xc) != 0) {
                          memset(__s,0,(long)*(int *)((long)local_58 + 0xc) << 5);
                          __s = (void *)*plVar5;
                        }
                        if (__s != (void *)0x0) {
                          operator_delete__(__s);
                        }
                        operator_delete(plVar5);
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

