// rea decompile_all
// name: FUN_013a1d5c
// address: 0x13a1d5c
// body: available
// range: 0x13a1d5c-0x13a21a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a2130 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a2168 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a21a0 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_013a1d5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,void *param_4,
            undefined1 *param_5)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  int *piVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 auStack_7ffffff8 [268435168];
  long alStack_8f8 [29];
  long local_810;
  long local_808;
  long local_800;
  long local_7f8;
  undefined8 local_7f0;
  undefined8 auStack_7e8 [32];
  undefined1 auStack_6e8 [24];
  int local_6d0 [2];
  long local_6c8 [191];
  undefined1 auStack_d0 [48];
  undefined1 local_a0;
  byte local_9e;
  undefined1 auStack_98 [56];
  
  lVar1 = FUN_013a11a8(param_1,param_3,auStack_98,auStack_d0,0);
  if (lVar1 == 0) {
    memset(auStack_6e8,0,0x618);
    uVar2 = FUN_013a21a4(param_1,auStack_98,auStack_d0,param_2,4,auStack_6e8);
    if ((uVar2 & 1) != 0) {
      lVar1 = FUN_013a2cc4(param_1,auStack_6e8,param_4);
      memcpy(alStack_8f8,param_4,0x210);
      piVar7 = local_6d0;
      uVar2 = 0;
      lVar6 = 0;
      plVar9 = alStack_8f8;
      local_800 = lVar1;
      do {
        if (*piVar7 == 0) {
          if (uVar2 == local_9e) {
            plVar5 = (long *)((long)param_4 + 0x100);
            switch(local_9e) {
            case 0x1d:
              plVar5 = (long *)((long)param_4 + 0xe8);
              break;
            case 0x1e:
              plVar5 = (long *)((long)param_4 + 0xf0);
              break;
            case 0x1f:
              plVar5 = (long *)((long)param_4 + 0xf8);
              break;
            case 0x20:
              break;
            default:
              if (0x1c < local_9e) {
                fprintf((FILE *)srand,"libunwind: %s - %s\n","getRegister",
                        "unsupported arm64 register");
                fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              plVar5 = (long *)((long)param_4 + (ulong)local_9e * 8);
              break;
            case 0x22:
              plVar5 = (long *)((long)param_4 + 0x108);
            }
            lVar6 = *plVar5;
          }
          goto LAB_013a1eac;
        }
        uVar8 = (uint)uVar2;
        if ((uVar8 & 0x7fffffe0) == 0x40) {
          uVar10 = 0;
          switch(*piVar7) {
          case 1:
            break;
          case 2:
            uVar10 = *(undefined8 *)(*(long *)(piVar7 + 2) + lVar1);
            break;
          default:
            fprintf((FILE *)srand,"libunwind: %s - %s\n","getSavedFloatRegister",
                    "unsupported restore location for float register");
            fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
            abort();
          case 4:
            uVar10 = *(undefined8 *)
                      ((long)param_4 +
                      ((*(long *)(piVar7 + 2) << 0x20) + -0x4000000000 >> 0x1d) + 0x110);
            break;
          case 5:
            puVar4 = (undefined8 *)FUN_013a34a0(*(undefined8 *)(piVar7 + 2),param_1,param_4,lVar1);
            uVar10 = *puVar4;
          }
          auStack_7e8[uVar8 - 0x40] = uVar10;
          goto LAB_013a1eac;
        }
        if (uVar2 == local_9e) {
          lVar6 = FUN_013a2dc0(param_1,param_4,lVar1,piVar7);
          goto LAB_013a1eac;
        }
        if (uVar2 == 0x22) {
          local_7f0 = FUN_013a2dc0(param_1,param_4,lVar1,piVar7);
          goto LAB_013a1eac;
        }
        if (0xffffffe0 < uVar8 - 0x40) {
          return 0xffffe672;
        }
        lVar3 = FUN_013a2dc0(param_1,param_4,lVar1,piVar7);
        plVar5 = &local_800;
        switch(uVar8) {
        case 0x1d:
          local_810 = lVar3;
          goto LAB_013a1eac;
        case 0x1e:
          local_808 = lVar3;
          goto LAB_013a1eac;
        case 0x1f:
          break;
        case 0x20:
          plVar5 = &local_7f8;
          break;
        default:
          plVar5 = plVar9;
          if (0x1c < uVar2) {
            fprintf((FILE *)srand,"libunwind: %s - %s\n","setRegister","unsupported arm64 register")
            ;
            fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        *plVar5 = lVar3;
LAB_013a1eac:
        uVar2 = uVar2 + 1;
        piVar7 = piVar7 + 4;
        plVar9 = plVar9 + 1;
        if (uVar2 == 0x60) {
          *param_5 = local_a0;
          local_7f8 = lVar6;
          memcpy(param_4,alStack_8f8,0x210);
          return 1;
        }
      } while( true );
    }
  }
  return 0xffffe66e;
}

