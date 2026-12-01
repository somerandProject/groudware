// rea decompile_all
// name: FUN_00a23008
// address: 0xa23008
// body: available
// range: 0xa23008-0xa233ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a23008(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ulong uVar4;
  
  if ((*param_1 == *param_2) && ((char)param_1[2] == (char)param_2[2])) {
    iVar3 = param_1[6];
    puVar1 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
      puVar1 = *(undefined4 **)(param_1 + 4);
    }
    puVar2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 4) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_2 + 4);
    }
    if ((iVar3 == param_2[6]) &&
       ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
      uVar4 = FUN_009fa6cc(param_1 + 8,param_2 + 8);
      if ((uVar4 & 1) == 0) {
        return false;
      }
      if ((char)param_1[0x16] != (char)param_2[0x16]) {
        return false;
      }
      uVar4 = FUN_0114485c(param_1 + 0x18,param_2 + 0x18);
      if ((uVar4 & 1) != 0) {
        iVar3 = param_1[0x2e];
        puVar1 = &DAT_002bc31a;
        if (*(undefined4 **)(param_1 + 0x2c) != (undefined4 *)0x0) {
          puVar1 = *(undefined4 **)(param_1 + 0x2c);
        }
        puVar2 = &DAT_002bc31a;
        if (*(undefined4 **)(param_2 + 0x2c) != (undefined4 *)0x0) {
          puVar2 = *(undefined4 **)(param_2 + 0x2c);
        }
        if ((iVar3 == param_2[0x2e]) &&
           ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
          iVar3 = param_1[0x32];
          puVar1 = &DAT_002bc31a;
          if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
            puVar1 = *(undefined4 **)(param_1 + 0x30);
          }
          puVar2 = &DAT_002bc31a;
          if (*(undefined4 **)(param_2 + 0x30) != (undefined4 *)0x0) {
            puVar2 = *(undefined4 **)(param_2 + 0x30);
          }
          if ((iVar3 == param_2[0x32]) &&
             ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
            iVar3 = param_1[0x36];
            puVar1 = &DAT_002bc31a;
            if (*(undefined4 **)(param_1 + 0x34) != (undefined4 *)0x0) {
              puVar1 = *(undefined4 **)(param_1 + 0x34);
            }
            puVar2 = &DAT_002bc31a;
            if (*(undefined4 **)(param_2 + 0x34) != (undefined4 *)0x0) {
              puVar2 = *(undefined4 **)(param_2 + 0x34);
            }
            if ((iVar3 == param_2[0x36]) &&
               ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
              iVar3 = param_1[0x3a];
              puVar1 = &DAT_002bc31a;
              if (*(undefined4 **)(param_1 + 0x38) != (undefined4 *)0x0) {
                puVar1 = *(undefined4 **)(param_1 + 0x38);
              }
              puVar2 = &DAT_002bc31a;
              if (*(undefined4 **)(param_2 + 0x38) != (undefined4 *)0x0) {
                puVar2 = *(undefined4 **)(param_2 + 0x38);
              }
              if (((((iVar3 == param_2[0x3a]) &&
                    ((((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)) &&
                      (uVar4 = FUN_0096e758(param_1 + 0x3c,param_2 + 0x3c), (uVar4 & 1) != 0)) &&
                     ((uVar4 = FUN_0096e758(param_1 + 0x40,param_2 + 0x40), (uVar4 & 1) != 0 &&
                      (uVar4 = FUN_0096e758(param_1 + 0x44,param_2 + 0x44), (uVar4 & 1) != 0))))))
                   && (uVar4 = FUN_0096e758(param_1 + 0x48,param_2 + 0x48), (uVar4 & 1) != 0)) &&
                  ((((uVar4 = FUN_0096e758(param_1 + 0x4c,param_2 + 0x4c), (uVar4 & 1) != 0 &&
                     (uVar4 = FUN_0096e758(param_1 + 0x50,param_2 + 0x50), (uVar4 & 1) != 0)) &&
                    ((uVar4 = FUN_0096e758(param_1 + 0x54,param_2 + 0x54), (uVar4 & 1) != 0 &&
                     (((uVar4 = FUN_0096e758(param_1 + 0x58,param_2 + 0x58), (uVar4 & 1) != 0 &&
                       (uVar4 = FUN_00a233f0(param_1 + 0x5c,param_2 + 0x5c), (uVar4 & 1) != 0)) &&
                      (param_1[0x74] == param_2[0x74])))))) &&
                   ((((char)param_1[0x75] == (char)param_2[0x75] &&
                     (*(char *)((long)param_1 + 0x1d5) == *(char *)((long)param_2 + 0x1d5))) &&
                    ((*(char *)((long)param_1 + 0x1d6) == *(char *)((long)param_2 + 0x1d6) &&
                     (((*(char *)((long)param_1 + 0x1d7) == *(char *)((long)param_2 + 0x1d7) &&
                       ((char)param_1[0x76] == (char)param_2[0x76])) &&
                      ((*(char *)((long)param_1 + 0x1d9) == *(char *)((long)param_2 + 0x1d9) &&
                       (((*(char *)((long)param_1 + 0x1da) == *(char *)((long)param_2 + 0x1da) &&
                         (*(char *)((long)param_1 + 0x1db) == *(char *)((long)param_2 + 0x1db))) &&
                        ((char)param_1[0x77] == (char)param_2[0x77])))))))))))))) &&
                 (((*(char *)((long)param_1 + 0x1dd) == *(char *)((long)param_2 + 0x1dd) &&
                   (*(char *)((long)param_1 + 0x1de) == *(char *)((long)param_2 + 0x1de))) &&
                  ((*(char *)((long)param_1 + 0x1df) == *(char *)((long)param_2 + 0x1df) &&
                   ((((((char)param_1[0x78] == (char)param_2[0x78] &&
                       (*(char *)((long)param_1 + 0x1e1) == *(char *)((long)param_2 + 0x1e1))) &&
                      ((*(char *)((long)param_1 + 0x1e2) == *(char *)((long)param_2 + 0x1e2) &&
                       ((((*(char *)((long)param_1 + 0x1e3) == *(char *)((long)param_2 + 0x1e3) &&
                          (uVar4 = FUN_00a234d8(param_1 + 0x79,param_2 + 0x79), (uVar4 & 1) != 0))
                         && (uVar4 = FUN_00a23528(param_1 + 0x7f,param_2 + 0x7f), (uVar4 & 1) != 0))
                        && ((param_1[0x85] == param_2[0x85] &&
                            (uVar4 = FUN_00a237a4(param_1 + 0x86,param_2 + 0x86), (uVar4 & 1) != 0))
                           )))))) &&
                     (uVar4 = FUN_00a23578(param_1 + 0x8a,param_2 + 0x8a), (uVar4 & 1) != 0)) &&
                    ((uVar4 = FUN_00a236b8(param_1 + 0x92,param_2 + 0x92), (uVar4 & 1) != 0 &&
                     (uVar4 = FUN_00a23a40(param_1 + 0x9c,param_2 + 0x9c), (uVar4 & 1) != 0)))))))))
                 ) {
                if (param_1[0xa6] != param_2[0xa6]) {
                  return false;
                }
                if (param_1[0xa7] == param_2[0xa7]) {
                  return (char)param_1[0xa8] == (char)param_2[0xa8];
                }
                return false;
              }
            }
          }
        }
      }
    }
  }
  return false;
}

