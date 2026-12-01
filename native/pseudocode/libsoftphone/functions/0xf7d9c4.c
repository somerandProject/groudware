// rea decompile_all
// name: FUN_00f7d9c4
// address: 0xf7d9c4
// body: available
// range: 0xf7d9c4-0xf7dc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f7d9c4(undefined8 param_1,int param_2,long *param_3,ulong *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  byte bVar8;
  undefined8 local_d0;
  int local_c8;
  void *local_b8;
  int local_b0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  iVar1 = 0x400;
  if (param_5 != -1) {
    iVar1 = param_5;
  }
  __ptr = malloc((long)iVar1);
  local_c8 = 0;
  local_d0 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  iVar2 = FUN_00f81240(&local_d0,"1.2.7",0x70);
  if (iVar2 == 0) {
    if (param_2 != 0) {
      do {
        local_d0 = param_1;
        local_c8 = param_2;
        do {
          local_b8 = __ptr;
          local_b0 = iVar1;
          iVar2 = FUN_00f81250(&local_d0,0);
          if (iVar2 + 4U < 2) {
LAB_00f7dbac:
            FUN_00f82aac(&local_d0);
            goto LAB_00f7da38;
          }
          if (iVar2 == 2) {
            iVar2 = -3;
            goto LAB_00f7dbac;
          }
          FUN_00f7d8c4(param_3,__ptr,iVar1 - local_b0);
          if ((*(byte *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x20) & 5) != 0) {
            FUN_00f82aac(&local_d0);
            free(__ptr);
            if (((byte)*param_4 & 1) == 0) {
              uVar5 = (ulong)(byte)((byte)*param_4 >> 1);
              uVar3 = 0x16;
            }
            else {
              uVar3 = (*param_4 & 0xfffffffffffffffe) - 1;
              if (0x3c < uVar3) {
                builtin_strncpy((char *)param_4[2],
                                "error occurred while reading or writing from the zlib streams",0x3e
                               );
                if ((*param_4 & 1) == 0) {
                  bVar8 = 0x7a;
                  goto LAB_00f7dc1c;
                }
                uVar3 = 0x3d;
                goto LAB_00f7dc34;
              }
              uVar5 = param_4[1];
            }
            lVar4 = 0x3d - uVar3;
            pcVar7 = "error occurred while reading or writing from the zlib streams";
            uVar6 = 0x3d;
            goto LAB_00f7db74;
          }
        } while (local_b0 == 0);
        if (iVar2 == 1) {
          FUN_00f82aac(&local_d0);
          free(__ptr);
          return 1;
        }
      } while( true );
    }
    local_c8 = param_2;
    FUN_00f82aac(&local_d0);
    free(__ptr);
    if (((byte)*param_4 & 1) == 0) {
      uVar5 = (ulong)(byte)((byte)*param_4 >> 1);
      uVar3 = 0x16;
    }
    else {
      uVar3 = (*param_4 & 0xfffffffffffffffe) - 1;
      if (0x21 < uVar3) {
        builtin_strncpy((char *)param_4[2],"invalid or incomplete deflate data",0x23);
        if ((*param_4 & 1) == 0) {
          bVar8 = 0x44;
LAB_00f7dc1c:
          *(byte *)param_4 = bVar8;
          return 0;
        }
        uVar3 = 0x22;
LAB_00f7dc34:
        param_4[1] = uVar3;
        return 0;
      }
      uVar5 = param_4[1];
    }
    lVar4 = 0x22 - uVar3;
    pcVar7 = "invalid or incomplete deflate data";
    uVar6 = 0x22;
LAB_00f7db74:
    FUN_00f1cff8(param_4,uVar3,lVar4,uVar5,0,uVar5,uVar6,pcVar7);
  }
  else {
LAB_00f7da38:
    free(__ptr);
    FUN_00f7d66c(iVar2,param_4);
  }
  return 0;
}

