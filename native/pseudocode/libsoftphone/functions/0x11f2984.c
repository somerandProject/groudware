// rea decompile_all
// name: FUN_011f2984
// address: 0x11f2984
// body: available
// range: 0x11f2984-0x11f2da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_011f2984(uint *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  char *local_40;
  undefined4 local_38;
  long local_18;
  
  uVar2 = *param_1;
  if ((int)uVar2 < 0) {
    local_38 = 0x10;
    local_40 = "DigitalSignature";
    local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 011f29d4 to 011f29df has its CatchHandler @ 011f2dac */
    FUN_0122afdc(param_2 + 0x10,&local_18);
    if (*(int *)(local_18 + -4) != 0) {
      pvVar3 = (void *)(local_18 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar1 == 1) {
        operator_delete__(pvVar3);
      }
    }
    uVar2 = *param_1;
  }
  if ((uVar2 >> 0x1e & 1) != 0) {
    local_38 = 0xe;
    local_40 = "NonRepudiation";
    local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 011f2a38 to 011f2a43 has its CatchHandler @ 011f2dcc */
    FUN_0122afdc(param_2 + 0x10,&local_18);
    if (*(int *)(local_18 + -4) != 0) {
      pvVar3 = (void *)(local_18 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar1 == 1) {
        operator_delete__(pvVar3);
      }
    }
    uVar2 = *param_1;
    if ((uVar2 >> 0x1e & 1) != 0) {
      local_38 = 0x11;
      local_40 = "ContentCommitment";
      local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 011f2a9c to 011f2aa7 has its CatchHandler @ 011f2da8 */
      FUN_0122afdc(param_2 + 0x10,&local_18);
      if (*(int *)(local_18 + -4) != 0) {
        pvVar3 = (void *)(local_18 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
        if (iVar1 == 1) {
          operator_delete__(pvVar3);
        }
      }
      uVar2 = *param_1;
    }
  }
  if ((uVar2 >> 0x1d & 1) != 0) {
    local_38 = 0xf;
    local_40 = "KeyEncipherment";
    local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 011f2b00 to 011f2b0b has its CatchHandler @ 011f2dc8 */
    FUN_0122afdc(param_2 + 0x10,&local_18);
    if (*(int *)(local_18 + -4) != 0) {
      pvVar3 = (void *)(local_18 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar1 == 1) {
        operator_delete__(pvVar3);
      }
    }
    uVar2 = *param_1;
  }
  if ((uVar2 >> 0x1c & 1) != 0) {
    local_38 = 0x10;
    local_40 = "DataEncipherment";
    local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 011f2b64 to 011f2b6f has its CatchHandler @ 011f2dc4 */
    FUN_0122afdc(param_2 + 0x10,&local_18);
    if (*(int *)(local_18 + -4) != 0) {
      pvVar3 = (void *)(local_18 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar1 == 1) {
        operator_delete__(pvVar3);
      }
    }
    uVar2 = *param_1;
  }
  if ((uVar2 >> 0x1b & 1) != 0) {
    local_38 = 0xc;
    local_40 = "KeyAgreement";
    local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 011f2bc8 to 011f2bd3 has its CatchHandler @ 011f2dc0 */
    FUN_0122afdc(param_2 + 0x10,&local_18);
    if (*(int *)(local_18 + -4) != 0) {
      pvVar3 = (void *)(local_18 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar1 == 1) {
        operator_delete__(pvVar3);
      }
    }
    uVar2 = *param_1;
  }
  if ((uVar2 >> 0x1a & 1) != 0) {
    local_38 = 0xb;
    local_40 = "KeyCertSign";
    local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 011f2c2c to 011f2c37 has its CatchHandler @ 011f2dbc */
    FUN_0122afdc(param_2 + 0x10,&local_18);
    if (*(int *)(local_18 + -4) != 0) {
      pvVar3 = (void *)(local_18 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar1 == 1) {
        operator_delete__(pvVar3);
      }
    }
    uVar2 = *param_1;
  }
  if ((uVar2 >> 0x19 & 1) != 0) {
    local_38 = 7;
    local_40 = "CrlSign";
    local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 011f2c90 to 011f2c9b has its CatchHandler @ 011f2db8 */
    FUN_0122afdc(param_2 + 0x10,&local_18);
    if (*(int *)(local_18 + -4) != 0) {
      pvVar3 = (void *)(local_18 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar1 == 1) {
        operator_delete__(pvVar3);
      }
    }
    uVar2 = *param_1;
  }
  if ((uVar2 >> 0x18 & 1) != 0) {
    local_38 = 0xc;
    local_40 = "EncipherOnly";
    local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 011f2cf4 to 011f2cff has its CatchHandler @ 011f2db4 */
    FUN_0122afdc(param_2 + 0x10,&local_18);
    if (*(int *)(local_18 + -4) != 0) {
      pvVar3 = (void *)(local_18 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar1 == 1) {
        operator_delete__(pvVar3);
      }
    }
    uVar2 = *param_1;
  }
  if ((uVar2 >> 0x17 & 1) != 0) {
    local_38 = 0xc;
    local_40 = "DecipherOnly";
    local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 011f2d58 to 011f2d63 has its CatchHandler @ 011f2db0 */
    FUN_0122afdc(param_2 + 0x10,&local_18);
    if (*(int *)(local_18 + -4) != 0) {
      pvVar3 = (void *)(local_18 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar1 == 1) {
        operator_delete__(pvVar3);
      }
    }
  }
  return param_2;
}

