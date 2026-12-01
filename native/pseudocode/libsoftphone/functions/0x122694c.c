// rea decompile_all
// name: FUN_0122694c
// address: 0x122694c
// body: available
// range: 0x122694c-0x1226baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0122694c(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  char *pcVar4;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  int iStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  undefined8 local_28;
  
  iVar3 = *(int *)(param_2 + 1);
  uVar1 = iVar3 - 1;
  if (uVar1 == 0 || iVar3 < 1) {
    return 0;
  }
  pcVar4 = (char *)*param_2;
  if (*pcVar4 == '[') {
    if (pcVar4[uVar1] != ']') goto LAB_012269bc;
  }
  else if ((*pcVar4 != '{') || (pcVar4[uVar1] != '}')) goto LAB_012269bc;
  iVar3 = iVar3 + -2;
  pcVar4 = pcVar4 + 1;
LAB_012269bc:
  uStack_64 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  if ((((iVar3 == 0x24) && (pcVar4[8] == '-')) && (pcVar4[0xd] == '-')) &&
     ((pcVar4[0x12] == '-' && (pcVar4[0x17] == '-')))) {
    iStack_58 = 8;
    uStack_48 = CONCAT44(uStack_54,8);
    local_28 = 0;
    local_60 = pcVar4;
    local_50 = pcVar4;
    uVar2 = FUN_01051e50(&local_28,0,0xffffffff,&local_50,&local_60);
    if (((uVar2 & 1) != 0) && (iStack_58 == 0)) {
      local_80 = pcVar4 + 9;
      local_70 = (undefined4)local_28;
      local_78 = 4;
      uVar2 = FUN_00a81bbc((ulong)&local_70 | 4,&local_80);
      if ((uVar2 & 1) != 0) {
        local_90 = pcVar4 + 0xe;
        local_88 = 4;
        uVar2 = FUN_00a81bbc((ulong)&local_70 | 6,&local_90);
        if ((uVar2 & 1) != 0) {
          local_a0 = pcVar4 + 0x13;
          local_98 = 2;
          uVar2 = FUN_01226bb0(&uStack_68,&local_a0);
          if ((uVar2 & 1) != 0) {
            local_b0 = pcVar4 + 0x15;
            local_a8 = 2;
            uVar2 = FUN_01226bb0((long)&uStack_68 + 1,&local_b0);
            if ((uVar2 & 1) != 0) {
              local_c0 = pcVar4 + 0x18;
              local_b8 = 2;
              uVar2 = FUN_01226bb0((long)&uStack_68 + 2,&local_c0);
              if ((uVar2 & 1) != 0) {
                local_d0 = pcVar4 + 0x1a;
                local_c8 = 2;
                uVar2 = FUN_01226bb0((long)&uStack_68 + 3,&local_d0);
                if ((uVar2 & 1) != 0) {
                  local_e0 = pcVar4 + 0x1c;
                  local_d8 = 2;
                  uVar2 = FUN_01226bb0(&uStack_64,&local_e0);
                  if ((uVar2 & 1) != 0) {
                    local_f0 = pcVar4 + 0x1e;
                    local_e8 = 2;
                    uVar2 = FUN_01226bb0((long)&uStack_64 + 1,&local_f0);
                    if ((uVar2 & 1) != 0) {
                      local_100 = pcVar4 + 0x20;
                      local_f8 = 2;
                      uVar2 = FUN_01226bb0((long)&uStack_64 + 2,&local_100);
                      if ((uVar2 & 1) != 0) {
                        local_110 = pcVar4 + 0x22;
                        local_108 = 2;
                        uVar2 = FUN_01226bb0((long)&uStack_64 + 3,&local_110);
                        if ((uVar2 & 1) != 0) {
                          param_1[1] = CONCAT44(uStack_64,uStack_68);
                          *param_1 = CONCAT44(uStack_6c,local_70);
                          return 1;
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
  return 0;
}

