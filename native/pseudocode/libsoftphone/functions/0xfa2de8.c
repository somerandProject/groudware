// rea decompile_all
// name: FUN_00fa2de8
// address: 0xfa2de8
// body: available
// range: 0xfa2de8-0xfa314b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfa3064 to 0xfa3714 FUN_00fa3714 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfa3074 to 0xfa3714 FUN_00fa3714 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfa3084 to 0xfa3714 FUN_00fa3714 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfa3094 to 0xfa3714 FUN_00fa3714 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfa30a4 to 0xfa3714 FUN_00fa3714 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfa3128 to 0xfa3714 FUN_00fa3714 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfa3138 to 0xfa3714 FUN_00fa3714 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


long FUN_00fa2de8(long param_1,undefined8 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  long *plVar7;
  long local_58;
  undefined8 local_50;
  char *local_48;
  char local_40;
  undefined7 uStack_3f;
  
  cVar1 = *param_3;
  if (cVar1 == '\x1b') {
    param_3 = "binary string";
  }
  else if ((cVar1 == '@') || (cVar1 == '=')) {
    param_3 = param_3 + 1;
  }
  local_58 = param_1;
  local_50 = param_2;
  local_48 = param_3;
  sVar3 = __strlen_chk(&DAT_0028940b,4);
  lVar4 = FUN_00fa708c(param_2,&local_40,sVar3);
  if (lVar4 == 0) {
    iVar2 = memcmp(&DAT_0028940b,&local_40,sVar3);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00fa3714(&local_58,"not a");
    }
    lVar4 = FUN_00fa708c(local_50,&local_40,1);
    if (lVar4 == 0) {
      if (local_40 != 'S') {
                    /* WARNING: Subroutine does not return */
        FUN_00fa3714(&local_58,"version mismatch in");
      }
      lVar4 = FUN_00fa708c(local_50,&local_40,1);
      if (lVar4 == 0) {
        if (local_40 != '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_00fa3714(&local_58,"format mismatch in");
        }
        sVar3 = __strlen_chk(&DAT_002c7a54,7);
        lVar4 = FUN_00fa708c(local_50,&local_40,sVar3);
        if (lVar4 == 0) {
          iVar2 = memcmp(&DAT_002c7a54,&local_40,sVar3);
          if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00fa3714(&local_58,"corrupted");
          }
          lVar4 = FUN_00fa708c(local_50,&local_40,1);
          if (lVar4 == 0) {
            if (local_40 != '\x04') {
              pcVar6 = "int";
LAB_00fa311c:
              uVar5 = FUN_00f94534(local_58,"%s size mismatch in",pcVar6);
                    /* WARNING: Subroutine does not return */
              FUN_00fa3714(&local_58,uVar5);
            }
            lVar4 = FUN_00fa708c(local_50,&local_40,1);
            if (lVar4 == 0) {
              if (local_40 != '\b') {
                pcVar6 = "size_t";
                goto LAB_00fa311c;
              }
              lVar4 = FUN_00fa708c(local_50,&local_40,1);
              if (lVar4 == 0) {
                if (local_40 != '\x04') {
                  pcVar6 = "Instruction";
                  goto LAB_00fa311c;
                }
                lVar4 = FUN_00fa708c(local_50,&local_40,1);
                if (lVar4 == 0) {
                  if (local_40 != '\b') {
                    pcVar6 = "lua_Integer";
                    goto LAB_00fa311c;
                  }
                  lVar4 = FUN_00fa708c(local_50,&local_40,1);
                  if (lVar4 == 0) {
                    if (local_40 != '\b') {
                      pcVar6 = "lua_Number";
                      goto LAB_00fa311c;
                    }
                    lVar4 = FUN_00fa708c(local_50,&local_40,8);
                    if (lVar4 == 0) {
                      if (CONCAT71(uStack_3f,local_40) != 0x5678) {
                    /* WARNING: Subroutine does not return */
                        FUN_00fa3714(&local_58,"endianness mismatch in");
                      }
                      lVar4 = FUN_00fa708c(local_50,&local_40,8);
                      if (lVar4 == 0) {
                        if ((double)CONCAT71(uStack_3f,local_40) != 370.5) {
                    /* WARNING: Subroutine does not return */
                          FUN_00fa3714(&local_58,"float format mismatch in");
                        }
                        lVar4 = FUN_00fa708c(local_50,&local_40,1);
                        if (lVar4 == 0) {
                          lVar4 = FUN_00f8fd24(param_1,local_40);
                          plVar7 = *(long **)(param_1 + 0x10);
                          *plVar7 = lVar4;
                          *(undefined4 *)(plVar7 + 1) = 0x46;
                          FUN_00f8e768(param_1);
                          uVar5 = FUN_00f8ff44(param_1);
                          *(undefined8 *)(lVar4 + 0x18) = uVar5;
                          FUN_00fa314c(&local_58,uVar5,0);
                          return lVar4;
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_00fa3714(&local_58,"truncated");
}

